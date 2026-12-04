"""Image identity and section mapping checks; no game bytes or compiler are required."""
import struct
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

import overlays
import overlay_report
import project


class OverlayTests(unittest.TestCase):
    def test_terminal_extent_keeps_delay_slot_and_excludes_only_zero_padding(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / 'func_00800080.s'
            path.write_text('nonmatching func_00800080, 0x8\n')
            tail = struct.pack('<3I', 0x03e00008, 0, 0)
            self.assertEqual(overlays.terminal_extent(path, tail), 8)
            with self.assertRaises(ValueError):
                overlays.terminal_extent(path, tail[:4])
            with self.assertRaises(ValueError):
                overlays.terminal_extent(path, tail + bytes([1, 0, 0, 0]))

    def test_grouped_object_counts_each_function_and_byte_once(self):
        rows = [dict(address=hex(address), size='16') for address in (0x1000, 0x1010, 0x1020, 0x1030)]
        member = 'linked as part of func_00001000'
        proof = dict(functions={'00001000': 'linked', '00001010': member, '00001020': member},
                     sizes={'00001000': 44}, data_sizes={'00001000': 8})
        rows.reverse()
        fs = sorted(overlay_report.inventory_functions(rows, proof), key=lambda f: f['addr'])
        self.assertEqual([f['size'] for f in fs], [16, 16, 12, 16])
        self.assertEqual([f['fuzzy'] for f in fs], [100, 100, 100, 0])
        self.assertEqual(sum(f['size'] for f in fs if f['complete']), 44)
        self.assertEqual(sum(f['data'] for f in fs), 8)
        proof['functions']['00001000'] = 'does not compile'
        self.assertFalse(any(f['matched'] for f in overlay_report.inventory_functions(rows, proof)))

    def test_group_member_ending_in_a_tail_call_keeps_its_delay_slot(self):
        import build

        parent, child = 0x1000, 0x1020
        offset = child - parent
        tail_jump = 0x08000400  # j 0x1000
        delay = 0x27bd0010      # addiu sp, sp, 0x10

        def measured(jump=tail_jump, delay_word=delay, pad=bytes(4), members=((offset, 8),),
                     state="linked", object_bytes=offset + 8):
            original = bytes(offset) + struct.pack("<2I", jump, delay_word) + pad
            return build.terminal_group_members(
                {parent: state}, {parent: object_bytes}, {parent: {"text_members": members}},
                {child: 8 + len(pad)}, parent, original)

        self.assertEqual(measured(), {child: 8})
        self.assertEqual(measured(jump=0x03e00008, delay_word=0, pad=bytes(12)), {child: 8})
        self.assertFalse(measured(jump=0x0800040a))  # jump into the alleged padding
        self.assertFalse(measured(jump=delay))       # fall-through needs the next word
        self.assertFalse(measured(pad=struct.pack("<I", delay)))
        self.assertFalse(measured(pad=bytes(16)))
        self.assertFalse(measured(members=()))
        self.assertFalse(measured(members=((offset, 8), (offset, 4))))
        self.assertFalse(measured(object_bytes=offset + 4))
        self.assertFalse(measured(state="differs after linking"))

    def test_gp_literal_requires_consistent_loads_and_complete_pool(self):
        import build
        import match

        entry, gp, pool = 0x800000, 0x3f0000, 0x3e8010
        single = 0xc7800000  # lwc1 through gp
        data = struct.pack("<ff", 1062.5, -3.75)

        def place(displacements, loads=(single, single), literal=data, kind=match.R_MIPS_LITERAL,
                  symbol_offset=4, alignment=4):
            # The first use contains an addend and the second uses a symbol inside the pool.
            compiled = struct.pack("<II", loads[0] | 4, loads[1])
            original = struct.pack("<II", *(op | (offset & 0xffff)
                                            for op, offset in zip(loads, displacements)))
            sections = [dict(name=".text", data=compiled, size=8, alignment=4),
                        dict(name=".lit4", data=data, size=8, alignment=alignment)]
            obj = dict(sections=sections, symbols=[(".lit4", 0, 1, True), ("second", symbol_offset, 1, True)],
                       relocs={0: [(0, kind, 0), (4, kind, 1)]})
            return build.literal_pool_address(obj, 1, entry, entry, original, gp, [(pool, literal)])

        offsets = (pool + 4 - gp,) * 2
        for kind in (match.R_MIPS_LITERAL, match.R_MIPS_GPREL16):
            self.assertEqual(place(offsets, kind=kind), pool)
        self.assertIsNone(place((offsets[0], offsets[1] + 4)))
        self.assertIsNone(place(offsets, literal=data[4:] + data[4:]))
        self.assertIsNone(place(offsets, literal=data[:-1]))
        self.assertIsNone(place(offsets, kind=match.R_MIPS_LO16))
        self.assertIsNone(place(offsets, loads=(single, 0xc4400000)))  # different base register
        self.assertIsNone(place(offsets, loads=(single, 0xd7800000)))  # doubleword exceeds pool
        self.assertIsNone(place(offsets, symbol_offset=8))
        self.assertIsNone(place(offsets, alignment=32))

    def test_gp_byte_objects_require_all_original_loads_and_initializer_bytes(self):
        import build
        import match

        entry, gp, table = 0x800000, 0x3f0000, 0x3e8010
        data = bytes((6, 4, 3, 4))

        def place(addends=(0, 1, 2, 3), opcodes=(0x93820000,) * 4, name="@15", local=True,
                  original_data=data, placements=(table,) * 4, pointer_use=False,
                  symbol_value=0, extra_symbol=False):
            compiled = struct.pack("<4I", *(op | n for op, n in zip(opcodes, addends)))
            original = struct.pack("<4I", *(op | ((base + n - gp) & 0xffff)
                                           for op, base, n in zip(opcodes, placements, addends)))
            obj = dict(sections=[dict(name=".text", data=compiled, size=16, alignment=4),
                                 dict(name=".sdata", data=data, size=4, alignment=4, type=1, flags=3)],
                       symbols=[(name, symbol_value, 1, local)],
                       relocs={0: [(i * 4, match.R_MIPS_GPREL16, 0) for i in range(4)]})
            if extra_symbol:
                obj["symbols"].append(("D_003E8012", 2, 1, True))
            if pointer_use:
                obj["sections"].append(dict(name=".data", data=bytes(4), size=4, alignment=4))
                obj["relocs"][2] = [(0, build.R_MIPS_32, 0)]
            return build.literal_pool_address(obj, 1, entry, entry, original, gp,
                                              [(table - 1, b"\0" + original_data)])

        self.assertEqual(place(), table)
        self.assertIsNone(place(addends=(0, 1, 1, 3)))
        self.assertIsNone(place(placements=(table, table, table + 4, table)))
        self.assertIsNone(place(original_data=bytes((6, 4, 2, 4))))
        self.assertIsNone(place(opcodes=(0x93820000,) * 3 + (0xa3820000,)))  # sb
        self.assertIsNone(place(name="options"))
        self.assertIsNone(place(local=False))
        self.assertIsNone(place(pointer_use=True))

        name = "D_003E8010"
        self.assertEqual(place(name=name), table)
        self.assertEqual(place(name=name, local=False), table)
        self.assertIsNone(place(name="D_003E8014"))
        self.assertIsNone(place(name=name, symbol_value=1))
        self.assertIsNone(place(name=name, extra_symbol=True))
        self.assertIsNone(place(name=name, placements=(table, table, table + 4, table)))
        self.assertIsNone(place(name=name, addends=(0, 1, 1, 3)))
        self.assertIsNone(place(name=name, original_data=bytes((6, 4, 2, 4))))
        self.assertIsNone(place(name=name, opcodes=(0x93820000,) * 3 + (0xa3820000,)))
        self.assertIsNone(place(name=name, pointer_use=True))

    def test_gp_halfword_arrays_require_named_address_uses_and_complete_aligned_bytes(self):
        import build
        import match

        entry, gp, base = 0x800000, 0x3f0000, 0x3e8010
        pointer = 0x27900000  # addiu s0,gp,0
        data = struct.pack("<4H", 4, 0, 7, 9)

        def place(image=data, op=pointer, second=base + 4, name="D_003E8010", info=(2, 1),
                  kind=match.R_MIPS_GPREL16, missing=False, addend=0):
            obj = {"sections": [
                {"name": ".text", "data": struct.pack("<2I", op | addend, pointer)},
                {"name": ".sdata", "type": 1, "flags": 3, "alignment": 4, "size": 2, "data": data[:2]},
                {"name": ".sdata", "type": 1, "flags": 3, "alignment": 4, "size": 4, "data": data[4:]}],
                "symbols": [(name, 0, 1, True), ("D_003E8014", 0, 2, True)],
                "symbol_info": [info, (4, 1)], "relocs": {0: [(0, kind, 0), (4, kind, 1)]}}
            if missing:
                obj["relocs"][0].pop()
            original = struct.pack("<2I", op | ((base - gp) & 0xffff), pointer | ((second - gp) & 0xffff))
            return build.split_gp_halfword_arrays(obj, [1, 2], entry, entry, original, gp, [(base, image)])

        self.assertEqual(place(), ({1: base, 2: base + 4}, (base, len(data))))
        self.assertIsNone(place(image=bytes(len(data))))
        self.assertIsNone(place(image=data[:2] + bytes((1, 0)) + data[4:]))
        self.assertIsNone(place(image=data[:-1]))
        self.assertIsNone(place(name="D_003E800C"))
        self.assertIsNone(place(info=(1, 1)))  # truncated symbol
        self.assertIsNone(place(info=(2, 0)))  # symbol of unknown type
        self.assertIsNone(place(second=base + 8))
        self.assertIsNone(place(op=0x27800000))  # zero destination register
        self.assertIsNone(place(op=0x26100000))  # non-GP base
        self.assertIsNone(place(op=0x8f900000))  # load instead of address
        self.assertIsNone(place(kind=match.R_MIPS_LO16))
        self.assertIsNone(place(addend=2))
        self.assertIsNone(place(missing=True))
        script = build.grouped_data_script({".sdata": (base, len(data)), ".data": (0x900000, 16)})
        self.assertEqual(script.count("*(.sdata)"), 1)
        self.assertIn("_gp = 0;", script)
        self.assertIn(".sdata 0 :", script)

    def test_function_local_counter_requires_named_zero_fill_and_verified_load_and_store(self):
        import build
        import match

        entry, gp, counter = 0x200000, 0x3ef370, 0x3e9b48
        words = (0x8f820000, 0xaf820000)  # lw/sw v0,0(gp)
        def place(name="D_003E9B48$4", local=True, kind=8, original=None,
                  limits=(counter, counter + 4), code=words, ref_kind=match.R_MIPS_GPREL16,
                  size=4, alignment=4, retail_address=counter):
            if original is None:
                original = [w | ((retail_address - gp) & 0xffff) for w in code]
            obj = {"sections": [{"name": ".text", "data": struct.pack("<2I", *code)},
                                {"name": ".sbss", "type": kind, "flags": 3, "size": size,
                                 "alignment": alignment}],
                   "symbols": [(name, 0, 1, local)], "relocs": {0: [(0, ref_kind, 0), (4, ref_kind, 0)]}}
            return build.local_counter_address(obj, 1, entry, entry, struct.pack("<2I", *original), gp, [limits])

        self.assertEqual(place(), counter)
        self.assertIsNone(place(name="D_003E9B4C$4"))
        self.assertIsNone(place(name="D_003E9B48"))
        self.assertIsNone(place(local=False))
        self.assertIsNone(place(kind=1))  # initialized data
        self.assertIsNone(place(limits=(counter - 4, counter + 2)))
        self.assertIsNone(place(original=(0x8f82a7d8, 0xaf82a7dc)))  # store to the next word
        self.assertIsNone(place(code=(words[0], words[0])))  # read-only references
        self.assertIsNone(place(code=(0x8c820000, words[1])))  # a0-relative load
        self.assertIsNone(place(code=(words[0] + 1, words[1])))
        self.assertIsNone(place(ref_kind=match.R_MIPS_LO16))

        byte = {"code": (0x93820000, 0xa3820000), "size": 1, "alignment": 1}  # lbu/sb v0,0(gp)
        self.assertEqual(place(**byte, limits=(counter, counter + 1)), counter)
        formation_state = 0x3e998c
        formation = dict(**byte, retail_address=formation_state, limits=(formation_state, formation_state + 1))
        self.assertEqual(place(**formation, name="Pes6Match_FormationMenuState$7"), formation_state)
        self.assertIsNone(place(**byte, name="Pes6Match_FormationMenuState$7"))
        self.assertIsNone(place(**formation, name="UnknownFormationState$7"))
        self.assertIsNone(place(**formation, name="Pes6Match_FormationMenuState"))
        self.assertIsNone(place(**byte, limits=(counter + 1, counter + 2)))
        self.assertIsNone(place(**byte, original=(0x9382a7d8, 0xa382a7d9)))
        self.assertIsNone(place(**{**byte, "code": (0x93820000, words[1])}))
        self.assertIsNone(place(**{**byte, "alignment": 4}))
        self.assertIsNone(place(size=1, alignment=1, code=words))
        self.assertIsNone(place(size=4, alignment=4, code=byte["code"]))

    def test_local_counter_extents_must_be_disjoint(self):
        import build
        sizes = {addr: {"sections": {".sbss": size}} for addr, size in
                 [(0x1000, 4), (0x2000, 1), (0x3000, 1), (0x4000, 1)]}
        placements = {0x1000: 0x8040, 0x2000: 0x8043, 0x3000: 0x8043, 0x4000: 0x8044}
        self.assertEqual(build.exclusive_counter_placements(placements, sizes), {0x4000: 0x8044})

    def test_overlay_reset_array_requires_complete_retail_stores(self):
        import build
        import match

        entry, base, gp = 0x930080, 0xa68ce0, 0x3ef370
        words = (0x3c030000, 0xac600000, 0x03e00008, 0xac600004)
        refs = [(0, match.R_MIPS_HI16, 0), (4, match.R_MIPS_LO16, 0), (12, match.R_MIPS_LO16, 0)]

        def place(code=words, refs=refs, size=8, name="D_00A68CE0", info=(8, 0x11),
                  kind=8, flags=3, align=16, limits=None, damaged=False, extra_label=False):
            obj = dict(sections=[dict(name=".text", size=16, data=struct.pack("<4I", *code)),
                                 dict(name=".bss", size=size, type=kind, flags=flags, alignment=align)],
                       symbols=[(name, 0, 1, False)], symbol_info=[info], relocs={0: refs})
            if extra_label:
                obj["symbols"].append(("D_00A68CE4", 4, 1, False))
                obj["symbol_info"].append((4, 0x11))
            retail = build.relocate(obj, 0, {0: entry, 1: base}, lambda name: None, gp)
            if damaged:
                retail = retail[:-1] + bytes([retail[-1] ^ 1])
            return build.reset_array_address(obj, 1, entry, entry, retail, gp,
                                             [(base, base + size)] if limits is None else limits)

        self.assertEqual(place(), base)
        self.assertIsNone(place(size=12, info=(12, 0x11)))  # untouched last word
        self.assertIsNone(place(code=(*words[:3], words[1])))  # same word cleared twice
        self.assertIsNone(place(code=(*words[:3], 0xac800004)))  # uninitialized base register
        self.assertIsNone(place(code=(*words[:3], 0xac620004)))  # stores v0 instead of zero
        self.assertIsNone(place(code=(*words[:3], 0xac600008)))  # outside declared extent
        self.assertIsNone(place(code=(*words[:2], 0x10000002, words[3])))  # control flow
        self.assertIsNone(place(damaged=True))
        self.assertIsNone(place(name="D_00A68CD0"))
        self.assertIsNone(place(kind=1))
        self.assertIsNone(place(flags=7))
        self.assertIsNone(place(align=64))
        self.assertIsNone(place(info=(4, 0x11)))
        self.assertIsNone(place(info=(8, 0x01)))
        self.assertIsNone(place(extra_label=True))
        self.assertIsNone(place(limits=[(base, base + 4)]))
        self.assertIsNone(place(limits=[(base, base + 8)] * 2))

    def test_registered_buffers_require_both_retail_addresses_lengths_and_stores(self):
        import build
        import match

        entry, setter, base, descriptor = 0x700000, 0x700080, 0xa08000, 0xa08100
        extent = [(base, descriptor + 16)]
        refs = [(0, match.R_MIPS_HI16, 1), (8, match.R_MIPS_LO16, 1),
                (4, match.R_MIPS_HI16, 0), (16, match.R_MIPS_LO16, 0), (20, match.R_MIPS_26, 2)]

        def place(lengths=(0x40, 0x80), requested=(0x80, 0x40), limits=extent, refs=refs,
                  stores=(4, 5, 6, 7), slots=(0, 4, 8, 12), destination=descriptor,
                  first_base=base + 0x40, section_type=8, symbol_type=0x11, order=(1, 2),
                  alignment=16, ret=0x03e00008, padding=0, setter_span=48, damaged=False):
            raw = [0x3c040000, 0x3c060000, 0x24840000, 0x34050000 | requested[0],
                   0x24c60000, 0x08000000, 0x24070000 | requested[1]]
            caller = list(raw)
            for hi, lo, pointer in ((0, 2, first_base), (1, 4, base)):
                caller[hi] |= (pointer + 0x8000) >> 16
                caller[lo] |= pointer & 0xffff
            caller[5] |= setter >> 2
            code = bytearray(setter - entry + 48)
            struct.pack_into("<7I", code, 0, *caller)
            body = []
            for register, slot in zip(stores, slots):
                address = destination + slot
                body.append(0x3c030000 | ((address + 0x8000) >> 16))
                body.append(0xac600000 | (register << 16) | (address & 0xffff))
            body.insert(7, ret)
            struct.pack_into("<12I", code, setter - entry, *body, padding, 0, 0)
            if damaged:
                code[9] ^= 1
            obj = dict(
                sections=[dict(name=".text", size=28, data=struct.pack("<7I", *raw)),
                          *(dict(name=".bss", size=n, type=section_type, flags=3, alignment=alignment)
                            for n in lengths)],
                symbols=[(f"D_{base:08X}", 0, 1, False), (f"D_{first_base:08X}", 0, 2, False),
                         (f"func_{setter:08X}", 0, 0, False)],
                symbol_info=[(lengths[0], symbol_type), (lengths[1], symbol_type), (0, 0x10)],
                relocs={0: refs})
            with patch.object(match, "function_span", return_value=setter_span):
                return build.verified_bss_places(obj, order, entry, entry, code, 0, limits)

        self.assertEqual(place(), {1: base, 2: base + 0x40})
        for mutation in (dict(lengths=(0x40, 0xc0)), dict(requested=(0x40, 0x80)),
                         dict(first_base=base + 0x50), dict(order=(2, 1)),
                         dict(refs=refs[:-1]), dict(refs=refs + [refs[0]]),
                         dict(refs=[(0, match.R_MIPS_HI16, 0)] + refs[1:]),
                         dict(stores=(4, 6, 5, 7)), dict(slots=(0, 4, 12, 8)),
                         dict(destination=base), dict(destination=descriptor + 4),
                         dict(limits=extent * 2), dict(limits=[(base, base + 0x80)]),
                         dict(section_type=1), dict(symbol_type=0x10), dict(alignment=128),
                         dict(ret=0), dict(padding=1), dict(setter_span=32), dict(damaged=True)):
            with self.subTest(mutation=mutation):
                self.assertIsNone(place(**mutation))

    def test_overlay_reset_array_conflict_with_small_bss_excludes_both(self):
        import build
        sections = {".bss": {0x1000: 0x8040}, ".sbss": {0x2000: 0x8044, 0x3000: 0x8048}}
        sizes = {0x1000: {"sections": {".bss": 8}}, 0x2000: {"sections": {".sbss": 4}},
                 0x3000: {"sections": {".sbss": 4}}}
        build.exclusive_bss_placements(sections, sizes)
        self.assertEqual(sections, {".bss": {}, ".sbss": {0x3000: 0x8048}})

    def test_referenced_local_label_inside_compiled_function(self):
        import build
        assembly = ["    /* 40 00001040 00000000 */ b .L00001008",
                    "    /* 44 00001044 00000000 */ b .L00001010",
                    "    /* 48 00001048 00000000 */ b .L00001004",
                    "    /* 4C 0000104C 00000000 */ nop # b .L0000100C"]
        body = ["  .L00001004:", "    /* 00 00001000 00000000 */ nop",
                "  .L00001008:", "    /* 08 00001008 00000000 */ nop",
                "  .L0000100C:", "    /* 0C 0000100C 00000000 */ nop",
                "  .L00001010:", "    /* 10 00001010 00000000 */ nop"]
        functions = {0x1000: (0x14, body)}
        self.assertEqual(build.gap_labels_in_objects(assembly, functions, {0x1000: 0x10}),
                         {".L00001008": 0x1008})
        self.assertEqual(build.gap_labels_in_objects(assembly, functions, {}), {})

    def test_separate_jump_tables_require_matching_code_entries_and_padding(self):
        import build
        import match

        def words(*values):
            return struct.pack('<' + 'I' * len(values), *values)

        def section(name, data):
            return dict(name=name, data=data, size=len(data), alignment=16)

        entry, base = 0x100000, 0x128000
        addresses = words(0x3c020000, 0x24420000, 0x3c030000, 0x24630000)
        high, low = match.R_MIPS_HI16, match.R_MIPS_LO16
        obj = dict(
            sections=[section('', b''), section('.text', addresses),
                      section('.rodata', words(0)), section('.rodata', words(8, 12))],
            symbols=[('', 0, 0, True), ('handler', 0, 1, False),
                     ('.rodata', 0, 2, True), ('.rodata', 0, 3, True)],
            relocs={1: [(0, high, 2), (4, low, 2), (8, high, 3), (12, low, 3)],
                    2: [(0, build.R_MIPS_32, 1)],
                    3: [(0, build.R_MIPS_32, 1), (4, build.R_MIPS_32, 1)]})
        code = words(0x3c020013, 0x24428000, 0x3c030013, 0x24638010)
        tables = words(entry, 0, 0, 0, entry + 8, entry + 12)

        def place(text, data):
            return build.jump_table_group(obj, [2, 3], entry, entry, text, base, data)

        self.assertEqual(place(code, tables), base)
        for offset in (0, 4, 16, 20):
            with self.subTest(table_offset=offset):
                changed = bytearray(tables)
                changed[offset] ^= 4
                self.assertIsNone(place(code, changed))
        for offset in (4, 12):
            with self.subTest(code_offset=offset):
                changed = bytearray(code)
                changed[offset] ^= 4
                self.assertIsNone(place(changed, tables))
        self.assertIsNone(place(code, tables[:-1]))

    def test_initializer_group_aligns_callbacks_at_their_loaded_address(self):
        import build
        import match

        entry, base, callback = 0x100000, 0x128008, 0x101000
        def words(*values):
            return struct.pack("<" + "I" * len(values), *values)

        def section(name, data, alignment):
            return dict(name=name, data=data, size=len(data), alignment=alignment)

        code = words(*(word for _ in range(3) for word in (0x3c020000, 0x24420000)))
        original = words(*(word for low in (0x8008, 0x8010, 0x8020)
                           for word in (0x3c020013, 0x24420000 | low)))
        sizes = bytes((30,) * 5)
        data = sizes + bytes(3) + sizes + bytes(11) + words(callback)
        obj = dict(sections=[section("", b"", 1), section(".text", code, 4),
                             section(".data", sizes, 8), section(".data", sizes, 8),
                             section(".data", words(0), 16)],
                   symbols=[("@10", 0, 2, True), ("@12", 0, 3, True), ("@23", 0, 4, True),
                            ("func_00101000", 0, 0, False)],
                   relocs={1: [(8 * i + off, kind, i) for i in range(3) for off, kind in
                               ((0, match.R_MIPS_HI16), (4, match.R_MIPS_LO16))],
                           4: [(0, build.R_MIPS_32, 3)]})

        def place(raw, expected):
            return build.initialized_data_group(obj, [2, 3, 4], entry, entry, raw, base, expected)

        self.assertEqual(place(original, data), (base, len(data)))
        for offset in (0, 5, 8, 20, 24):
            with self.subTest(offset=offset):
                changed = bytearray(data)
                changed[offset] ^= 1
                self.assertIsNone(place(original, changed))
        self.assertIsNone(place(original[:20] + words(0x24428018), data))
        obj["symbols"][-1] = ("unknown_callback", 0, 0, False)
        self.assertIsNone(place(original, data))

    def test_split_writable_tables_and_strings_require_both_complete_blocks(self):
        import build
        import match

        entry, base = 0x100000, 0x128000
        def words(*values):
            return struct.pack("<" + "I" * len(values), *values)

        def section(name, data, flags, align):
            return dict(name=name, data=data, size=len(data), type=1, flags=flags, alignment=align)

        def code(addresses):
            return b"".join(words(0x3c020000 | ((a + 0x8000) >> 16), 0x24420000 | (a & 0xffff))
                            for a in addresses) + words(0x03e00008, 0)

        offsets = (0, 8, 24, 32)
        raw = code([base + offset for offset in offsets])
        parts = (words(11), words(12), b" \0", b"***\0")
        sections = [section("", b"", 0, 1), section(".text", code([0] * 4), 6, 4)]
        sections.extend(section(".data" if i < 2 else ".rodata", part, 3 if i < 2 else 2, 8)
                        for i, part in enumerate(parts))
        obj = dict(sections=sections, symbols=[(f"D_{base + offset:08X}", 0, i + 2, True)
                                              for i, offset in enumerate(offsets)],
                   relocs={1: [(8 * i + off, kind, i) for i in range(4) for off, kind in
                               ((0, match.R_MIPS_HI16), (4, match.R_MIPS_LO16))]})
        original = bytearray(36)
        for offset, data in zip(offsets, parts):
            original[offset:offset + len(data)] = data

        groups = build.split_initializer_sections(obj)
        def place(text, data):
            return build.split_initializer_places(obj, groups, entry, entry, text, base, data, [])

        self.assertEqual(place(raw, original), {".data": (base, 12), ".rodata": (base + 24, 12)})
        for offset in (0, 5, 8, 24, 30, 34):
            with self.subTest(data_offset=offset):
                changed = bytearray(original)
                changed[offset] ^= 1
                self.assertIsNone(place(raw, changed))
        self.assertIsNone(place(raw[:-8] + words(0, 0), original))
        self.assertIsNone(place(code([base, base + 8, base + 32, base + 24]), original))
        # Anonymous MW object labels are resolved by their input section, even
        # when none of the instruction relocations names ".data" directly.
        obj["symbols"][0] = ("@322", 0, 2, True)
        refs = {offset: (kind, obj["symbols"][symbol][0], 0, False)
                for offset, kind, symbol in obj["relocs"][1]}
        image = raw.ljust(base - entry, b"\0") + original
        with patch.object(build, "read_elf", return_value=obj), patch.dict(match.project.CONFIG["game"],
                                                                           text_end=base):
            self.assertTrue(match.resolve_literal_references("probe.o", refs, entry, entry, image))
            self.assertEqual(refs[0][1], "D_00128000")
            self.assertFalse(match.resolve_literal_references("probe.o", refs, entry, entry, image[:-1]))
        obj["symbols"][0] = ("D_00128008", 0, 2, True)
        self.assertIsNone(place(raw, original))

        # The compiler also emits multiple writable tables beside a single
        # read-only section. Both code references point inside that section.
        obj["symbols"][0] = ("D_00128000", 0, 2, True)
        obj["sections"][4:] = [section(".rodata", bytes(original[24:]), 2, 8)]
        obj["symbols"][3] = ("D_00128020", 8, 4, True)
        groups = build.split_initializer_sections(obj)
        self.assertEqual(groups, {".data": [2, 3], ".rodata": [4]})
        self.assertEqual(place(raw, original), {".data": (base, 12), ".rodata": (base + 24, 12)})
        changed = bytearray(original)
        changed[30] ^= 1
        self.assertIsNone(place(raw, changed))
        self.assertIsNone(place(code([base, base + 8, base + 24, base + 28]), original))

    def test_text_splits_use_only_assembly_in_each_address_range(self):
        with tempfile.TemporaryDirectory() as directory, patch.object(overlays, 'ROOT', Path(directory)):
            root = Path(directory)
            target = dict(name='sample', code_start=0x1000, code_end=0x1060)
            config = root/'config/overlays/sample'
            config.mkdir(parents=True)
            self.assertEqual(overlays.text_ranges(target), [(0x1000, 0x1060, 'core/text')])
            splits = config/'text_splits.txt'
            splits.write_text('# First instruction after the mixed region\n0x1020\n')
            assembly = root/'assembly'
            for unit, addresses in [('core/text', [0x1000, 0x1020, 0x1040]),
                                    ('core/text_00001020', [0x1010, 0x1020, 0x1060])]:
                (assembly/unit).mkdir(parents=True)
                for address in addresses:
                    (assembly/unit/f'func_{address:08X}.s').touch()
            files = [path.relative_to(assembly).as_posix() for path in overlays.assembly_paths(target, assembly)]
            self.assertEqual(sorted(files), ['core/text/func_00001000.s', 'core/text_00001020/func_00001020.s'])
            (config/'symbol_addrs.txt').write_text('func_00001020 = 0x1020; // type:func size:0x20\n')
            for address in (0x1024, 0x103c, 0x1040):
                (assembly/'core/text_00001020'/f'func_{address:08X}.s').touch()
            self.assertEqual(sorted(path.name for path in overlays.assembly_paths(target, assembly)),
                             ['func_00001000.s', 'func_00001020.s', 'func_00001040.s'])
            for invalid in ('0x1000', '0x1011', '0x1060', '0x1040\n0x1020'):
                with self.subTest(invalid=invalid), self.assertRaises(ValueError):
                    splits.write_text(invalid)
                    overlays.text_ranges(target)

    def member(self):
        data = bytearray(0x180)  # archive padding beyond a 0x100-byte loaded image
        struct.pack_into('<8I', data, 0, 0x336f574d, 1, 0x900000, 0xc0, 0, 0x20, 0x900100, 0x900100)
        data[32:40] = b'test.ovl'
        struct.pack_into('<I', data, 0x80, 0x03e00008)
        return data

    def test_gap_label_in_compiled_function(self):
        import build
        gap = ['bnel $10, $5, .L00C1113C', 'beq $2, $0, .L00C11140', '  .L00C11140:',
               'b .L00C11148', 'b .L00C1114C', 'b .L00C22200']
        funcs = {0xC11130: (0x20, ['  .L00C1113C:', '  .L00C11140:', '  .L00C11148:']),
                 0xC22200: (8, ['  .L00C22200:'])}
        self.assertEqual(build.gap_local_bindings(gap, funcs, {0xC11130: 0x18}),
                         ['PROVIDE(.L00C1113C = 0x00c1113c);'])

    def test_mapping_and_archive_padding(self):
        data = self.member()
        t = overlays.parse_mwo3(data,0,0x800,[(0,)*8,(1,0,0x900000,0,0,0x800,7,0x800)])
        self.assertEqual(t['code_start'],0x900080)
        self.assertEqual(t['load_bytes'],0x100)
        self.assertEqual(t['text_bytes'],0x80)
        self.assertTrue(t['executable'])

    def test_last_instructions_precede_initialized_data(self):
        data = self.member()
        struct.pack_into('<I', data, 0x80, 0)
        struct.pack_into('<II', data, 0xf0, 0x03e00008, 0x27bd0060)
        struct.pack_into('<I', data, 0x10, 0x80)
        struct.pack_into('<II', data, 0x18, 0x900180, 0x900180)
        data[0x100:0x104] = b'DATA'
        segments = [(0,) * 8, (1, 0, 0x900000, 0, 0, 0x800, 7, 0x800)]
        target = overlays.parse_mwo3(data, 0, 0x800, segments)
        self.assertTrue(target['executable'])
        self.assertEqual(target['code_end'], 0x900100)
        self.assertEqual(target['text_sha1'], overlays.sha(data[0x80:0x100]))
        self.assertEqual(target['data_sha1'], overlays.sha(data[0x100:0x180]))
        self.assertEqual(target['data_bytes'], 0x80)
        with self.assertRaises(ValueError):
            overlays.parse_mwo3(data[:-0x40], 0, 0x800, segments)

    def test_rejects_wrong_reservation_and_truncated_archive(self):
        with self.assertRaises(ValueError):
            overlays.parse_mwo3(self.member(),0,0,[(0,)*8,(1,0,0x910000,0,0,0x800,7,0x800)])
        with self.assertRaises(ValueError):
            list(overlays.afs_members(b'AFS\0'+struct.pack('<I',9)))

    def test_does_not_count_reservation_as_code(self):
        d=self.member();struct.pack_into('<I',d,0x80,0)
        t=overlays.parse_mwo3(d,0,0,[(0,)*8,(1,0,0x900000,0,0,0x800,7,0x800)])
        self.assertFalse(t['executable']);self.assertEqual(t['text_bytes'],0)

    def test_resident_source_walk_excludes_other_images(self):
        with tempfile.TemporaryDirectory() as d:
            Path(d,'overlays','bank').mkdir(parents=True)
            Path(d,'func_00100000.c').touch()
            Path(d,'overlays','bank','func_00100000.c').touch()
            with patch.object(project,'SRC',d),patch.object(project,'TARGET','main'):
                paths=[Path(root,f).relative_to(d).as_posix() for root,_,fs in project.source_walk() for f in fs]
            self.assertEqual(paths,['func_00100000.c'])

    def test_symbol_excluded_from_listed_overlay(self):
        import symbols
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp)/'symbol_addrs.txt'
            path.write_text('Pes6Game_Getter = 0x009E1C90; // type:func except:lobby\n')
            for target, expected in (('game', 0x9E1C90), ('main', 0x9E1C90), ('lobby', None)):
                with patch.object(symbols, 'SYMBOL_ADDRS', str(path)), patch.object(symbols, 'STL', ''), \
                        patch.object(symbols, 'RESOLVED', ''), patch.object(symbols, 'LIB_SYMBOLS', ''), \
                        patch.object(symbols, 'ADHOC', ''), patch.object(symbols, 'CLASSES', ''), \
                        patch.object(symbols, '_table', None), patch.object(project, 'TARGET', target):
                    self.assertEqual(symbols._load().names.get('Pes6Game_Getter', (None,))[0], expected, target)

    def test_gp_relocation_uses_selected_image(self):
        import match
        # A different executable can use the same addresses with a different GP.
        with patch.dict(project.CONFIG['game'], gp=0x200000), patch.object(match.symbols, 'address_of', return_value=0x200010):
            words, unresolved = match.link_words([0x8f820000], {0: (match.R_MIPS_GPREL16, 'D_00200010', 0, False)}, 0, 0x100000)
        self.assertEqual(words, [0x8f820010])
        self.assertFalse(unresolved)

    def test_proof_cannot_cross_overlay_identity(self):
        t=dict(name='bank_a',text_sha1='text',data_sha1='data',sha1='image')
        proof=dict(original_image_sha1='image',target='bank_b',text_sha1='text',data_sha1='data',text_matches=True,data_matches=True)
        self.assertFalse(overlay_report.valid_proof(t,proof))
        proof['target']='bank_a';self.assertTrue(overlay_report.valid_proof(t,proof))
        proof['text_sha1']='corrupt';self.assertFalse(overlay_report.valid_proof(t,proof))

    def test_callback_table_requires_anchored_bytes_and_resolvable_targets(self):
        import build
        import match

        code_addr, data_addr = 0x100000, 0x200000
        table_addr, handler = data_addr + 12, 0x180030
        instructions = struct.pack('<2I', 0x3c020000, 0x24420000)
        original_text = struct.pack('<2I', 0x3c020020, 0x2442000c)
        # The table contains an external callback, a local code label with a
        # four-byte addend, and a null slot.
        original_data = bytes(12) + struct.pack('<3I', handler, code_addr + 12, 0)
        refs = {0: (match.R_MIPS_HI16, '.data', 0, False),
                4: (match.R_MIPS_LO16, '.data', 0, False)}
        obj = {
            'sections': [{'name': ''}, {'name': '.text'},
                         {'name': '.data', 'data': struct.pack('<3I', 0, 4, 0)}],
            'symbols': [('callback', 0, 0, False), ('label', 8, 1, True)],
            'relocs': {2: [(0, build.R_MIPS_32, 0), (4, build.R_MIPS_32, 1)]},
        }
        with tempfile.TemporaryDirectory() as tmp, patch.object(build, 'OUT', tmp), \
                patch.object(build, 'wsl'), patch.object(build, 'read_elf', return_value=obj), \
                patch.object(match, 'read_object', return_value=(instructions, refs, [])), \
                patch.object(build.symbols, 'address_of') as resolve:
            def placed(text=original_text, data=original_data):
                return build.place_rodata([code_addr], data_addr, data, text, code_addr, '.data')

            resolve.return_value = handler
            self.assertEqual(placed(), {code_addr: table_addr})
            resolve.assert_called_with('callback')
            self.assertEqual(placed(data=original_data[:16] + bytes(8)), {})
            self.assertEqual(placed(text=struct.pack('<2I', 0x3c020020, 0x24420008)), {})
            for target in (None, handler + 4):
                resolve.return_value = target
                self.assertEqual(placed(), {})
            resolve.return_value = handler
            obj['relocs'][2][0] = (0, match.R_MIPS_26, 0)
            self.assertEqual(placed(), {})

    def test_exported_table_must_match_code_data_and_symbol_addresses(self):
        import build
        import match

        entry, base, callback = 0x100000, 0x128010, 0x101000
        def words(*values):
            return struct.pack("<" + "I" * len(values), *values)

        def section(name, data):
            return dict(name=name, data=data, size=len(data), alignment=4)

        obj = dict(sections=[section("", b""), section(".text", words(0x3c020000, 0x24420000)),
                             section(".data", words(0, 0))],
                   symbols=[("D_00128010", 0, 2, False), ("D_00128014", 4, 2, False),
                            ("func_00101000", 0, 0, False)],
                   relocs={1: [(0, match.R_MIPS_HI16, 0), (4, match.R_MIPS_LO16, 0)],
                           2: [(4, build.R_MIPS_32, 2)]})
        text = words(0x3c020013, 0x24428010)
        data = words(0, callback)
        with tempfile.TemporaryDirectory() as tmp, patch.object(build, "OUT", tmp), \
                patch.object(build, "wsl"), patch.object(build, "read_elf", return_value=obj):
            def place(code, initializer):
                return build.place_rodata([entry], base, initializer, code, entry, ".data")

            self.assertEqual(place(text, data), {entry: base})
            self.assertEqual(place(text, words(0, callback + 4)), {})
            self.assertEqual(place(words(0x3c020013, 0x24428014), data), {})
            self.assertEqual(place(words(0x3c030013, 0x24428010), data), {})
            obj["symbols"][1] = ("D_00128018", 4, 2, False)
            self.assertEqual(place(text, data), {})
            obj["symbols"][1] = ("unknown_alias", 4, 2, False)
            self.assertEqual(place(text, data), {})

            # GCC addresses this initializer through the section even though it has
            # names. One slot can point back into the same verified initialized data.
            obj["symbols"][0] = ("D_00128010", 0, 2, True)
            obj["symbols"][1] = ("D_00128014", 4, 2, True)
            obj["symbols"].append((".data", 0, 2, True))
            obj["relocs"][1] = [(0, match.R_MIPS_HI16, 3), (4, match.R_MIPS_LO16, 3)]
            obj["relocs"][2].append((0, build.R_MIPS_32, 1))
            self.assertEqual(place(text, words(base + 4, callback)), {entry: base})

            def resolve(initializer):
                refs = {0: (match.R_MIPS_HI16, ".data", 0, False),
                        4: (match.R_MIPS_LO16, ".data", 0, False)}
                image = text + bytes(base - entry - len(text)) + initializer
                with patch.dict(project.CONFIG["game"], text_end=base):
                    if not match.resolve_literal_references("test.o", refs, entry, entry, image):
                        return None
                return match.link_words([0x3c020000, 0x24420000], refs, 0, entry)

            self.assertEqual(resolve(words(base + 4, callback)), (list(struct.unpack("<2I", text)), set()))
            self.assertIsNone(resolve(words(base, callback)))
            self.assertIsNone(resolve(words(base + 4, callback + 4)))
            obj["sections"][2]["data"] = words(4, 0)
            self.assertIsNone(resolve(words(base + 8, callback)))
            obj["symbols"][:2] = [(".Larray", 0, 2, True), (".Lpart", 4, 2, True)]
            self.assertEqual(resolve(words(base + 8, callback))[1], {0, 4})

            # A localized MW layout can have code references to two independent tables.
            obj["sections"][1] = section(".text", words(0x3c020000, 0x24420000, 0x3c030000, 0x24630000))
            obj["sections"].append(section(".rodata", words(0)))
            obj["symbols"][0] = ("D_00128010", 0, 2, True)
            obj["symbols"].append(("D_00128020", 0, 3, True))
            obj["relocs"][1] += [(8, match.R_MIPS_HI16, 4), (12, match.R_MIPS_LO16, 4)]
            obj["relocs"][2] = [(4, build.R_MIPS_32, 2)]
            obj["relocs"][3] = [(0, build.R_MIPS_32, 2)]
            code = text + words(0x3c030013, 0x24638020)
            image = words(4, callback, 0, 0, callback)
            self.assertEqual(place(code, image), {entry: base})
            self.assertEqual(place(code, words(4, callback, 0, 0, callback + 4)), {})
            self.assertEqual(place(text + words(0x3c030013, 0x24638018), image), {})

    def test_pointer_table_and_local_constants_must_place_together(self):
        import build
        import match

        entry, base = 0x100000, 0x200000

        def words(*values):
            return struct.pack("<" + "I" * len(values), *values)

        def section(name, data, flags):
            return dict(name=name, data=data, size=len(data), alignment=4, type=1, flags=flags)

        literals = b"first\0\0\0second\0"
        instructions = words(0x3c020000, 0x24420000, 0x03e00008, 0)
        text = words(0x3c020020, 0x24420010, 0x03e00008, 0)
        table = words(base + 64, base + 72, 0, 0x101000)
        data = bytes(16) + table + bytes(32) + literals
        obj = dict(sections=[section("", b"", 0), section(".text", instructions, 6),
                             section(".data", words(0, 4, 0, 0), 3), section(".rodata", literals, 2)],
                   symbols=[("D_00200010", 0, 2, False), (".rodata", 0, 3, True),
                            ("part", 4, 3, True), ("func_00101000", 0, 0, False)],
                   relocs={1: [(0, match.R_MIPS_HI16, 0), (4, match.R_MIPS_LO16, 0)],
                           2: [(0, build.R_MIPS_32, 1), (4, build.R_MIPS_32, 2), (12, build.R_MIPS_32, 3)]})
        with tempfile.TemporaryDirectory() as tmp, patch.object(build, "OUT", tmp), \
                patch.object(build, "read_elf", return_value=obj), patch.object(build, "wsl"):
            def placed(code=text, image=data):
                return [build.place_rodata([entry], base, image, code, entry, name)
                        for name in (".data", ".rodata")]

            self.assertEqual(placed(), [{entry: base + 16}, {entry: base + 64}])
            # GCC uses a section-relative address for the named array. The individual
            # judge must resolve it to the same bytes as the full image builder.
            def resolved(image):
                refs = {0: (match.R_MIPS_HI16, ".data", 0, False),
                        4: (match.R_MIPS_LO16, ".data", 0, False)}
                segment = text + bytes(base - entry - len(text)) + image
                with patch.dict(project.CONFIG["game"], text_end=base):
                    if not match.resolve_literal_references("test.o", refs, entry, entry, segment):
                        return None
                return match.link_words(list(struct.unpack("<4I", instructions)), refs, 0, entry)

            self.assertEqual(resolved(data), (list(struct.unpack("<4I", text)), set()))
            for offset in (16, 24, 28, 70, len(data) - 1):
                bad = bytearray(data)
                bad[offset] ^= 1
                self.assertEqual(placed(image=bad), [{}, {}])
                self.assertIsNone(resolved(bad))
            obj["symbols"][0] = ("D_00200010", 0, 2, True)
            self.assertEqual(placed(), [{entry: base + 16}, {entry: base + 64}])
            self.assertEqual(placed(code=words(0x3c020020, 0x24420014, 0x03e00008, 0)), [{}, {}])
            self.assertEqual(placed(code=text[:-4] + words(1)), [{}, {}])
            obj["sections"][2]["data"] = words(0, 16, 0, 0)
            self.assertEqual(placed(), [{}, {}])
            obj["sections"][2]["data"] = words(0, 4, 0, 0)
            obj["symbols"][0] = ("D_00200014", 0, 2, False)
            self.assertEqual(placed(), [{}, {}])
            obj["symbols"][0] = ("D_00200010", 0, 2, False)
            obj["relocs"][2][0] = (0, match.R_MIPS_26, 1)
            self.assertEqual(placed(), [{}, {}])

            obj["relocs"][2][0] = (0, build.R_MIPS_32, 1)
            constants = literals + b"\0"
            obj["sections"][3] = section(".rodata", constants + words(8), 2)
            obj["symbols"].append((".text", 0, 1, True))
            case = (len(constants), build.R_MIPS_32, 4)
            obj["relocs"][3] = [case]
            image = data + b"\0" + words(entry + 8)
            self.assertEqual(placed(image=image), [{entry: base + 16}, {entry: base + 64}])
            self.assertEqual(placed(image=data + b"\0" + words(entry + 12)), [{}, {}])
            obj["relocs"][3] = [case, case]
            self.assertEqual(placed(image=image), [{}, {}])
            obj["relocs"][3] = [(len(constants), build.R_MIPS_32, 3)]
            self.assertEqual(placed(image=image), [{}, {}])
            obj["relocs"][3] = [case]
            for target in (2, len(instructions)):
                obj["sections"][3]["data"] = constants + words(target)
                self.assertEqual(placed(image=data + b"\0" + words(entry + target)), [{}, {}])

    def test_report_counts_overlapping_images_without_borrowing_matches(self):
        import json
        from report import measures
        with tempfile.TemporaryDirectory() as directory:
            root=Path(directory)
            (root/'config').mkdir()
            images=[]
            for name in ['bank_a','bank_b']:
                images.append(dict(name=name,kind='mwo3',executable=True,data_bytes=0,bss_bytes=0,
                                   text_sha1='text',data_sha1='data',sha1=name))
                d=root/'config/overlays'/name;d.mkdir(parents=True)
                (d/'functions.csv').write_text('address,max_size,calls,size\n0x00900080,4,0,4\n')
            (root/'config/overlays.json').write_text(json.dumps(dict(images=images)))
            functions=[dict(addr=0x900080,size=4,matched=True,complete=True)]
            m=measures(functions)
            report=dict(measures=m,units=[dict(name='resident',measures=m.copy(),metadata=dict(progress_categories=['game']))],categories=[])
            meta=dict(linked_functions=1)
            with patch.object(overlay_report,'ROOT',root):
                overlay_report.add_images(report,meta,measures)
            self.assertEqual(report['measures']['total_functions'],3)
            self.assertEqual(report['measures']['matched_functions'],1)
            self.assertEqual(len(report['units']),3)
            self.assertFalse(meta['images'])


if __name__=='__main__':
    unittest.main()
