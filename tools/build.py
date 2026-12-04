#!/usr/bin/env python3
"""Full build: link every matched function at its original address into one ELF and compare the
result with the original executable, byte for byte.

    build.py [--jobs 4] [--keep-going] [--limit N] [--compile-only] [--without LICENCE]

Every function source under src/ (project.sources: flat src/func_ADDR.* or organized by
tools/layout.py) is compiled with the game's compiler and linked, with the real addresses of
everything it references (tools/symbols.py: func_/D_ names and the real names alike), into a
single ELF. Code that is not decompiled yet is taken from your own
executable (`.incbin` of the original bytes, never committed), so the image is complete from day
one and shrinks to pure source as functions are matched. The build passes when both loaded segments
hash the same as the original's.

This closes the gap left by match.py, which compares one function at a time and, for words that
carry a relocation, only the opcode and registers: here every relocation is resolved by the linker,
so a function that points at the wrong global fails.

Outputs (all in build/full/): BASENAME.elf (project.toml), report.json (per-function status) and, on the screen, a
summary plus every function that does not survive the link.
"""
import argparse
import csv
import datetime
import functools
import glob
import hashlib
import json
import os
import re
import struct
from pathlib import Path
import subprocess
import sys

import match
import overlays
import project
import symbols

ROOT = match.ROOT
OUT = os.path.join(project.BUILD, "full")
# Scratch directory for the Linux-side compile/link (kept inside the workspace, not $HOME).
WSL_DIR = os.path.join(OUT, "work")
ELF = project.path(project.CONFIG["game"]["elf"])
IMAGE = f"{project.BASENAME}.elf"
SYMBOL = symbols.GENERIC  # the generic names; symbols.address_of resolves the real names too
# Sections a compiled function may bring along without changing the image.
HARMLESS = {".text", ".reginfo", ".mdebug", ".mdebug.eabi64", ".comment", ".pdr", ".gnu.attributes",
            ".note.GNU-stack", ".eh_frame", ".mwcats"}


# gcc 2.96 puts a local symbol for .eh_frame after the globals, which modern ld rejects; the image
# carries no debug or unwind data from these objects, so both are dropped after compiling.
STRIP = "-R .eh_frame -R .rel.eh_frame -R .mdebug -R .mdebug.eabi64"


SPLAT_DIR = os.path.join(project.BUILD, "splat", "asm", "nonmatchings" if project.TARGET == "main" else "matchings", "core", "text")
SPLAT_SYMBOL = re.compile(r"\b(?:func|D|jtbl)_[0-9A-F]{8}\b")
INSN = re.compile(r"^\s*/\* [0-9A-F]+ ([0-9A-F]{8}) [0-9A-F]{8} \*/")
LOCAL_LABEL = re.compile(r"(?<![\w.])\.L[0-9A-Fa-f]{8}(?![\w.])")
SPLAT_LOCAL = re.compile(r"(?<![\w.])\.L([0-9A-F]{8})\b")
SPLAT_LOCAL_DEF = re.compile(r"\s*\.L([0-9A-F]{8}):\s*")


def splat_functions():
    """{address: (size, assembly lines)} for every function splat wrote (tools/splat.sh), with
    alignment directives dropped: functions are placed by address, not by alignment."""
    out = {}
    if project.TARGET == "main":
        paths = Path(SPLAT_DIR).glob("func_*.s")
    else:
        paths = overlays.assembly_paths(overlays.target(project.TARGET),
                                        Path(project.BUILD)/"splat/asm/matchings")
    for path in paths:
        m = re.fullmatch(r"func_([0-9A-Fa-f]{8})\.s", path.name)
        if not m:
            continue
        lines = path.read_text().splitlines()
        # Size from the instructions themselves: each one carries "/* offset vram word */".
        size = 4 * sum(1 for l in lines if INSN.match(l))
        if size:
            out[int(m.group(1), 16)] = (size, [l for l in lines if not l.startswith(".align")])
    return out


def gap_labels_in_objects(assembly, functions, objects):
    """Find referenced splat labels whose original instruction is supplied by a C object."""
    used = set()
    for line in assembly:
        if ".L" in line and INSN.match(line):
            used.update(LOCAL_LABEL.findall(line.partition("#")[0]))
    labels = {}
    for entry, size in objects.items():
        if entry not in functions:
            continue
        body = functions[entry][1]
        for definition, instruction in zip(body, body[1:]):
            label = definition.strip().removesuffix(":")
            if label not in used or not definition.rstrip().endswith(":"):
                continue
            original = INSN.match(instruction)
            if original:
                address = int(original[1], 16)
                if entry <= address < entry + size and int(label[2:], 16) == address:
                    labels[label] = address
    return labels


def gap_local_bindings(assembly, splat_funcs, objects):
    """Resolve gap operands naming a splat label inside a compiled function."""
    referenced, defined = set(), set()
    for line in assembly:
        if '.L' not in line:
            continue
        operand = line.split('#', 1)[0]
        referenced.update(SPLAT_LOCAL.findall(operand))
        label = SPLAT_LOCAL_DEF.fullmatch(operand)
        if label:
            defined.add(label[1])
    missing = referenced - defined
    bindings = []
    if missing:
        for start, length in objects.items():
            for line in splat_funcs.get(start, (0, []))[1]:
                label = SPLAT_LOCAL_DEF.fullmatch(line)
                if label and label[1] in missing:
                    address = int(label[1], 16)
                    if start <= address < start + length:
                        bindings.append(f'PROVIDE(.L{label[1]} = 0x{address:08x});')
    return bindings


def elf_section(path, name):
    """Bytes of one section of an ELF32 little-endian object."""
    d = open(path, "rb").read()
    shoff, = struct.unpack_from("<I", d, 32)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", d, 46)
    secs = [struct.unpack_from("<10I", d, shoff + i * shentsize) for i in range(shnum)]
    base = secs[shstrndx][4]
    for s in secs:
        if d[base + s[0]:d.index(b"\0", base + s[0])].decode() == name:
            return d[s[4]:s[4] + s[5]]
    return b""


def record_source_coverage(status, objects, function_sizes):
    """Record whole functions supplied by verified source groups, including ones
    without a separate source file. A failed parent never confers coverage."""
    status = dict(status)
    for address, state in list(status.items()):
        if state.startswith("linked as part of func_"):
            status[address] = "covering source did not link"
    ranges = sorted((address, address + size) for address, size in objects.items()
                    if status.get(address) == "linked")
    index = 0
    for address, size in sorted(function_sizes.items()):
        while index < len(ranges) and ranges[index][1] <= address:
            index += 1
        if index >= len(ranges):
            break
        start, end = ranges[index]
        if start < address and address + size <= end:
            status[address] = f"linked as part of func_{start:08X}"
    return status


def terminal_group_members(status, objects, parsed, spans, text_addr, original):
    """Find final group members whose inventory span includes linker alignment.

    The linked source object must end at its own function symbol. Independently,
    the retail instructions must end in a return or direct tail jump and its
    delay slot, followed only by alignment zeros up to the next inventory entry.
    """
    confirmed = {}
    for parent, object_size in objects.items():
        if status.get(parent) != "linked":
            continue
        members = parsed[parent].get("text_members", ())
        for offset, size in members:
            address = parent + offset
            span = spans.get(address, 0)
            if offset <= 0 or size < 8 or (offset | size) & 3 or offset + size != object_size:
                continue
            if span - size not in (4, 8, 12) or any(o == offset and n != size for o, n in members):
                continue
            pos = address - text_addr
            if pos < 0 or pos + span > len(original) or any(original[pos + size:pos + span]):
                continue
            jump = struct.unpack_from("<I", original, pos + size - 8)[0]
            if jump != 0x03E00008:  # jr $ra
                if jump >> 26 != 2:  # j target
                    continue
                target = ((address + size - 4) & 0xF0000000) | ((jump & 0x03FFFFFF) << 2)
                if address <= target < address + span:
                    continue
            confirmed[address] = size
    return confirmed


def select_source_objects(parsed, sources, text_end, section_places, resolve=symbols.address_of):
    """Choose nonoverlapping source objects after their data has been verified.

    Data placement is independent of code coverage: an invalid group leaves its
    following standalone sources eligible. Cached objects absent from sources do
    not participate, including sources excluded by licence.
    """
    status, objects, undefined = {}, {}, set()
    starts = sorted(sources) + [text_end]
    covered_until, covering = 0, None
    for addr in starts[:-1]:
        if addr < covered_until:
            status[addr] = f"linked as part of func_{covering:08X}"
            continue
        p = parsed.get(addr)
        if p is None or ".text" not in p["sections"]:
            status[addr] = "does not compile"
            continue
        size = p["sections"][".text"]
        extra = {k for k, v in p["sections"].items()
                 if v and k not in HARMLESS and not k.startswith(".rel") and not k.endswith("tab")}
        unsupported = extra - section_places.keys()
        unplaced = {k for k in extra - unsupported if addr not in section_places[k]}
        bad_syms = [s for s in p["undefined"] if resolve(s) is None]
        if unsupported:
            status[addr] = "brings its own data: " + ", ".join(sorted(unsupported))
        elif unplaced:
            status[addr] = ("brings its own data: " + ", ".join(sorted(unplaced))
                            + " (its place in the original could not be confirmed)")
        elif bad_syms:
            status[addr] = "references unnamed-address symbols: " + ", ".join(bad_syms[:3])
        elif addr + size > text_end:
            status[addr] = f"too long ({size} bytes, room for {text_end - addr})"
        else:
            # A group may replace subsequent source starts, but may not overlap
            # an object already selected. Its relocated bytes are checked below.
            objects[addr] = size
            undefined.update(p["undefined"])
            status[addr] = "linked"
            covered_until, covering = addr + size, addr
    return status, objects, undefined


@functools.lru_cache(maxsize=1)
def resident_data_for_overlay():
    """Only MWo3 members share the resident executable's literal pool."""
    if project.TARGET == "main" or project.target["kind"] != "mwo3":
        return []
    game = project.RESIDENT_GAME
    raw = Path(project.path(game["executable"])).read_bytes()
    if overlays.sha(raw) != overlays.MAIN_SHA1:
        raise ValueError("Expected the PAL resident executable for shared literals")
    start = game["text_end"]
    for kind, off, addr, _, size, _, _, _ in overlays.elf_segments(raw):
        if kind == 1 and addr <= start < addr + size:
            return [(start, raw[off + start - addr:off + size])]
    raise ValueError("Resident data is outside the file-backed ELF segments")


GP_DATA_SECTIONS = (".lit4", ".lit8", ".sdata")


@functools.lru_cache(maxsize=1)
def zero_fill_ranges():
    """Writable zero-filled tails of the target ELF's file-backed load segments."""
    return [(addr + filesz, addr + memsz)
            for kind, _, addr, _, filesz, memsz, flags, _ in overlays.elf_segments(Path(ELF).read_bytes())
            if kind == 1 and flags & 2 and 0 < filesz < memsz]


@functools.lru_cache(maxsize=1)
def overlay_bss_ranges():
    """Read the overlay's zero-fill extent from its original MWo3 header and resident reservation."""
    if project.TARGET == "main" or project.target["kind"] != "mwo3":
        return []
    target = project.target
    resident = Path(project.path(project.RESIDENT_GAME["executable"])).read_bytes()
    if overlays.sha(resident) != overlays.MAIN_SHA1:
        raise ValueError("Unexpected PAL resident image for overlay BSS")
    segments = overlays.elf_segments(resident)
    member = (Path(ROOT) / "orig" / "overlays" / target["disc_name"]).read_bytes()
    actual = overlays.parse_mwo3(member, target["afs_index"], target["afs_offset"], segments)
    if actual != target:
        raise ValueError("Overlay image or BSS reservation disagrees with the PAL catalog")
    start, size = actual["bss_address"], actual["bss_bytes"]
    if not segments[actual["overlay_id"]][6] & 2 or any(
            kind == 1 and filesz and addr < start + size and start < addr + filesz
            for kind, _, addr, _, filesz, _, _, _ in segments):
        raise ValueError("Overlay BSS overlaps file-backed storage or is not writable")
    return [(start, start + size)]


def reset_array_address(obj, index, address, text_addr, orig_text, gp, bss_ranges):
    """Verify a named BSS word array cleared in full by a straight-line retail reset routine."""
    section = obj["sections"][index]
    size, align = section["size"], section["alignment"]
    if (section["name"] != ".bss" or section["type"] != 8 or section["flags"] != 3
            or size < 4 or size % 4 or align < 4 or align & (align - 1) or obj["relocs"].get(index)):
        return None
    labels = [i for i, (_, _, sec, _) in enumerate(obj["symbols"]) if sec == index]
    if len(labels) != 1:
        return None
    label, = labels
    name, offset, _, local = obj["symbols"][label]
    if offset or local or obj["symbol_info"][label] != (size, 0x11):  # STB_GLOBAL, STT_OBJECT
        return None
    base = symbols.address_of(name)
    if (base is None or not (re.fullmatch(r"D_[0-9A-Fa-f]{8}", name)
                            or (symbols.name_of(base) == name and symbols.kind_of(name) == "data"))
            or base % align or sum(lo <= base and base + size <= hi for lo, hi in bss_ranges) != 1):
        return None
    code = [i for i, sec in enumerate(obj["sections"]) if sec["name"] == ".text" and sec["size"]]
    if len(code) != 1:
        return None
    text, = code
    raw = obj["sections"][text]["data"]
    start = address - text_addr
    if len(raw) % 4 or start < 0 or start + len(raw) > len(orig_text):
        return None
    if any(sym == label for sec, refs in obj["relocs"].items() if sec != text for _, _, sym in refs):
        return None
    refs = obj["relocs"].get(text, [])
    by_offset = {off: (kind, sym) for off, kind, sym in refs}
    if len(by_offset) != len(refs) or any(off % 4 or not 0 <= off <= len(raw) - 4 for off in by_offset):
        return None
    linked = relocate(obj, text, {index: base, text: address}, symbols.address_of, gp)
    retail = orig_text[start:start + len(raw)]
    if linked != retail or len(raw) < 8:
        return None

    # MW pairs each sw relocation with a live lui. Read the effective address from the retail
    # registers and displacement as well as the relocation, including the return's delay slot.
    high, written = {}, set()
    for off in range(0, len(raw), 4):
        word, = struct.unpack_from("<I", retail, off)
        op, rs, rt = word >> 26, (word >> 21) & 31, (word >> 16) & 31
        ref = by_offset.get(off)
        if off == len(raw) - 8:
            if word != 0x03e00008 or ref:  # jr ra
                return None
        elif op == 0x0f and rs == 0 and rt not in (0, 28, 31) and ref == (match.R_MIPS_HI16, label):
            high[rt] = (word & 0xffff) << 16
        elif op == 0x2b and rt == 0 and rs in high and ref == (match.R_MIPS_LO16, label):
            displacement, = struct.unpack_from("<h", retail, off)
            slot = high[rs] + displacement - base
            if slot < 0 or slot + 4 > size or slot % 4:
                return None
            written.add(slot)
        elif op == 0x2b and rt == 0 and rs == 28 and ref and ref[0] == match.R_MIPS_GPREL16:
            # A reset can also clear a separate, named GP-relative depth counter.
            displacement, = struct.unpack_from("<h", retail, off)
            if obj["symbols"][ref[1]][2] != 0 or not (gp + displacement + 4 <= base or base + size <= gp + displacement):
                return None
        elif word or ref:  # Only nop is harmless in this straight-line form.
            return None
    return base if len(written) == size // 4 else None


def registered_buffer_places(obj, indices, address, text_addr, orig_text, gp, bss_ranges):
    """Place two adjacent NOBITS buffers whose addresses and lengths retail passes to a descriptor."""
    if len(indices) != 2:
        return None
    places, labels = {}, {}
    for index in indices:
        section = obj["sections"][index]
        size, alignment = section["size"], section["alignment"]
        if (section["name"] != ".bss" or section["type"] != 8 or section["flags"] != 3
                or size <= 0 or alignment <= 0 or alignment & (alignment - 1) or obj["relocs"].get(index)):
            return None
        owners = [i for i, (_, _, sec, _) in enumerate(obj["symbols"]) if sec == index]
        if len(owners) != 1:
            return None
        owner, = owners
        name, offset, _, local = obj["symbols"][owner]
        base = symbols.address_of(name)
        if (offset or local or obj["symbol_info"][owner] != (size, 0x11)
                or base is None or base % alignment
                or not (re.fullmatch(r"D_[0-9A-Fa-f]{8}", name)
                        or (symbols.kind_of(name) == "data" and symbols.name_of(base) == name))):
            return None
        places[index] = base
        labels[owner] = (base, size)
    first, second = indices
    end = places[second] + obj["sections"][second]["size"]
    if (places[first] + obj["sections"][first]["size"] != places[second]
            or sum(lo <= places[first] and end <= hi for lo, hi in bss_ranges) != 1):
        return None

    code = [i for i, s in enumerate(obj["sections"]) if s["name"] == ".text" and s["size"]]
    if len(code) != 1:
        return None
    text, = code
    raw = obj["sections"][text]["data"]
    start = address - text_addr
    if len(raw) != 28 or start < 0 or start + len(raw) > len(orig_text):
        return None
    refs = obj["relocs"].get(text, [])
    at = {off: (kind, sym) for off, kind, sym in refs}
    if (len(refs) != 5 or set(at) != {0, 4, 8, 16, 20}
            or any(sym in labels for sec, entries in obj["relocs"].items() if sec != text
                   for _, _, sym in entries)):
        return None
    target_symbol = at[20][1]
    name, value, section, local = obj["symbols"][target_symbol]
    target = symbols.address_of(name)
    if at[20][0] != match.R_MIPS_26 or value or section or local or target is None or symbols.kind_of(name) != "func":
        return None
    original = orig_text[start:start + len(raw)]
    if relocate(obj, text, {**places, text: address}, symbols.address_of, gp) != original:
        return None
    words = struct.unpack("<7I", original)
    jump_target = ((address + 24) & 0xf0000000) | ((words[5] & 0x03ffffff) << 2)
    if words[5] >> 26 != 2 or jump_target != target:
        return None
    used = set()
    for pointer, high, low, length in ((4, 0, 2, 3), (6, 1, 4, 6)):
        hi, lo, count = words[high], words[low], words[length]
        kind, sym = at[high * 4]
        if (kind != match.R_MIPS_HI16 or sym not in labels or sym in used
                or at[low * 4] != (match.R_MIPS_LO16, sym)
                or hi >> 16 != 0x3c00 + pointer or lo >> 16 != 0x2400 + 33 * pointer):
            return None
        used.add(sym)
        # LUI/ADDIU supplies the address. ORI or ADDIU from zero sets its byte length.
        base = (hi & 0xffff) << 16
        base = (base + struct.unpack_from("<h", original, low * 4)[0]) & 0xffffffff
        if count >> 16 == 0x3400 + pointer + 1:
            size = count & 0xffff
        elif count >> 16 == 0x2400 + pointer + 1:
            size = struct.unpack_from("<h", original, length * 4)[0]
        else:
            return None
        if (base, size) != labels[sym]:
            return None

    # A length argument alone does not prove a buffer. Verify that the tail callee stores
    # both pairs, in order, into one separate writable descriptor.
    try:
        span = match.function_span(target)
    except SystemExit:
        return None
    offset = target - text_addr
    if not 36 <= span <= 48 or span % 4 or offset < 0 or offset + span > len(orig_text):
        return None
    setter = orig_text[offset:offset + span]
    ops = struct.unpack_from("<9I", setter)
    if ops[7] != 0x03e00008 or any(setter[36:]):
        return None
    slots = []
    for arg, store in enumerate((1, 3, 5, 8), start=4):
        high, word = ops[(arg - 4) * 2], ops[store]
        reg = (high >> 16) & 31
        if (high >> 21 != 0x1e0 or reg in (0, 4, 5, 6, 7, 28, 31)
                or word >> 16 != 0xac00 + 32 * reg + arg):
            return None
        slots.append((((high & 0xffff) << 16) + struct.unpack_from("<h", setter, store * 4)[0]) & 0xffffffff)
    descriptor = slots[0]
    if (descriptor % 4 or slots != list(range(descriptor, descriptor + 16, 4))
            or not (descriptor + 16 <= places[first] or end <= descriptor)
            or sum(lo <= descriptor and descriptor + 16 <= hi for lo, hi in bss_ranges) != 1):
        return None
    return places


def verified_bss_places(obj, indices, address, text_addr, orig_text, gp, bss_ranges):
    if len(indices) == 1:
        index, = indices
        base = reset_array_address(obj, index, address, text_addr, orig_text, gp, bss_ranges)
        return None if base is None else {index: base}
    return registered_buffer_places(obj, indices, address, text_addr, orig_text, gp, bss_ranges)


def local_counter_address(obj, index, address, text_addr, orig_text, gp, bss_ranges):
    """Verify a MW function-local static against its width, zero-fill address and retail accesses."""
    section = obj["sections"][index]
    size = section["size"]
    # lbu/sb for a byte state, lw/sw for a word counter.
    opcodes = {1: {0x24, 0x28}, 4: {0x23, 0x2b}}.get(size)
    if (section["name"] != ".sbss" or section["type"] != 8 or section["flags"] & 7 != 3
            or opcodes is None or section["alignment"] != size or obj["relocs"].get(index)):
        return None
    if sum(s["name"] == ".sbss" and s["size"] > 0 for s in obj["sections"]) != 1:
        return None
    labels = [(name, value, local) for name, value, sec, local in obj["symbols"]
              if sec == index and name != ".sbss"]
    if len(labels) != 1:
        return None
    name, value, local = labels[0]
    named = re.fullmatch(r"([A-Za-z_][A-Za-z0-9_]*)\$\d+", name)
    if not named or not local or value != 0:
        return None
    identifier = named[1]
    generic = re.fullmatch(r"D_([0-9A-Fa-f]{8})", identifier)
    if generic:
        base = int(generic[1], 16)
    else:
        base = symbols.address_of(identifier)
        if base is None or symbols.kind_of(identifier) != "data" or symbols.name_of(base) != identifier:
            return None
    if base % size or not any(lo <= base and base + size <= hi for lo, hi in bss_ranges):
        return None
    accesses = set()
    for code_index, refs in obj["relocs"].items():
        code = obj["sections"][code_index]
        for offset, kind, symbol in refs:
            _, addend, sec, _ = obj["symbols"][symbol]
            if sec != index:
                continue
            pos = address + offset - text_addr
            if (code["name"] != ".text" or kind != match.R_MIPS_GPREL16 or addend
                    or offset % 4 or not 0 <= offset <= len(code["data"]) - 4
                    or not 0 <= pos <= len(orig_text) - 4):
                return None
            word, = struct.unpack_from("<I", code["data"], offset)
            retail, = struct.unpack_from("<I", orig_text, pos)
            op = word >> 26
            displacement, = struct.unpack_from("<h", orig_text, pos)
            if (op not in opcodes or (word >> 21) & 31 != 28 or word & 0xffff
                    or word >> 16 != retail >> 16 or gp + displacement != base):
                return None
            accesses.add(op)
    return base if accesses == opcodes else None


def exclusive_bss_placements(section_places, parsed):
    """Remove every claimant of overlapping zero-fill storage across both BSS sections."""
    owners = {}
    conflicts = set()
    for section in (".bss", ".sbss"):
        for addr, base in section_places.get(section, {}).items():
            for byte in range(base, base + parsed[addr]["sections"][section]):
                owner = owners.setdefault(byte, (section, addr))
                if owner != (section, addr):
                    conflicts.update((owner, (section, addr)))
    for section, addr in conflicts:
        del section_places[section][addr]


def exclusive_counter_placements(placements, parsed):
    sections = {".sbss": placements.copy()}
    exclusive_bss_placements(sections, parsed)
    return sections[".sbss"]


def named_gp_halfword_array(obj, index, address, text_addr, orig_text, gp, data_ranges):
    """Recover a one- or two-clip initializer from every original GP-relative address use."""
    section = obj["sections"][index]
    size = section["size"]
    if (section["name"] != ".sdata" or section["type"] != 1 or section["flags"] & 7 != 3
            or size not in (2, 4) or section["alignment"] != 4 or len(section["data"]) != size
            or obj["relocs"].get(index)):
        return None
    labels = [i for i, (_, _, sec, _) in enumerate(obj["symbols"]) if sec == index]
    if len(labels) != 1 or "symbol_info" not in obj:
        return None
    label, = labels
    name, value, _, local = obj["symbols"][label]
    named = re.fullmatch(r"D_([0-9A-Fa-f]{8})", name)
    if not named or not local or value or obj["symbol_info"][label] != (size, 1):  # STB_LOCAL, STT_OBJECT
        return None
    base = int(named[1], 16)
    if base % 4:
        return None
    found = False
    for code_index, relocs in obj["relocs"].items():
        code = obj["sections"][code_index]
        for offset, kind, symbol in relocs:
            if symbol != label:
                continue
            pos = address - text_addr + offset
            if (kind != match.R_MIPS_GPREL16 or code["name"] != ".text" or offset % 4
                    or not 0 <= offset <= len(code["data"]) - 4 or not 0 <= pos <= len(orig_text) - 4):
                return None
            word = struct.unpack_from("<I", code["data"], offset)[0]
            original = struct.unpack_from("<I", orig_text, pos)[0]
            # addiu rt,gp,0 takes the object's address. The retail immediate supplies its base.
            if (word >> 21 != (9 << 5 | 28) or not (word >> 16) & 31 or word & 0xffff
                    or word >> 16 != original >> 16 or gp + struct.unpack_from("<h", orig_text, pos)[0] != base):
                return None
            found = True
    if found and any(start <= base and data[base-start:base-start+size] == section["data"]
                     for start, data in data_ranges):
        return base
    return None


def split_gp_halfword_arrays(obj, parts, address, text_addr, orig_text, gp, data_ranges):
    """Check each named table's placement and every gap ld inserts between input sections."""
    from object_info import aligned_offset
    places = {}
    combined = bytearray()
    for index in parts:
        section = obj["sections"][index]
        base = named_gp_halfword_array(obj, index, address, text_addr, orig_text, gp, data_ranges)
        if base is None:
            return None
        if not places:
            start = base
        end = start + len(combined)
        if base != aligned_offset(end, section["alignment"]):
            return None
        combined.extend(bytes(base - end))
        combined.extend(section["data"])
        places[index] = base
    if places and any(begin <= start and raw[start-begin:start-begin+len(combined)] == combined
                      for begin, raw in data_ranges):
        return places, (start, len(combined))
    return None


def literal_pool_address(obj, index, address, text_addr, orig_text, gp, data_ranges):
    """Place GP literals and byte objects whose original loads establish every byte."""
    section = obj["sections"][index]
    byte_array = section["name"] == ".sdata"
    named_address = None
    unit = {".lit4": 4, ".lit8": 8, ".sdata": 1}[section["name"]]
    if not section["size"] or section["size"] % unit or obj["relocs"].get(index):
        return None
    if byte_array:
        base = named_gp_halfword_array(obj, index, address, text_addr, orig_text, gp, data_ranges)
        if base is not None:
            return base
        labels = [(name, value, local) for name, value, sec, local in obj["symbols"] if sec == index]
        if any(name == ".sdata" and (value or not local) for name, value, local in labels):
            return None
        objects = [(name, value, local) for name, value, local in labels if name != ".sdata"]
        if not objects:
            return None
        if not all(local and re.fullmatch(r"@\d+", name) for name, _, local in objects):
            # The glyph renderer shares a named RGBA value. Its symbol, every
            # original GP displacement and the complete initializer must agree.
            if len(objects) != 1:
                return None
            name, value, _ = objects[0]
            named = re.fullmatch(r"D_([0-9A-Fa-f]{8})", name)
            if (not named or value or section["type"] != 1 or section["flags"] & 7 != 3
                    or len(section["data"]) != section["size"]):
                return None
            named_address = int(named[1], 16)
    read_bytes = set()
    bases = set()
    for code_index, relocs in obj["relocs"].items():
        code = obj["sections"][code_index]
        for offset, kind, symbol in relocs:
            _, value, section_index, _ = obj["symbols"][symbol]
            if section_index != index:
                continue
            pos = address - text_addr + offset
            if (kind not in (match.R_MIPS_LITERAL, match.R_MIPS_GPREL16) or code["name"] != ".text" or offset % 4
                    or offset + 4 > len(code["data"]) or not 0 <= pos <= len(orig_text) - 4):
                return None
            word = struct.unpack_from("<I", code["data"], offset)[0]
            original = struct.unpack_from("<I", orig_text, pos)[0]
            load_size = {0x23: 4, 0x27: 4, 0x31: 4, 0x35: 8, 0x37: 8}.get(word >> 26)
            if byte_array:
                if kind != match.R_MIPS_GPREL16 or word >> 26 not in (0x20, 0x24):  # lb, lbu
                    return None
                load_size = 1
            if word >> 16 != original >> 16 or (word >> 21) & 31 != 28 or load_size is None:
                return None
            addend = value + struct.unpack("<h", struct.pack("<H", word & 0xffff))[0]
            displacement = struct.unpack("<h", struct.pack("<H", original & 0xffff))[0]
            if addend % load_size or not 0 <= addend <= section["size"] - load_size:
                return None
            if byte_array:
                read_bytes.add(addend)
            bases.add(gp + displacement - addend)
    if len(bases) != 1 or (byte_array and len(read_bytes) != section["size"]):
        return None
    base = bases.pop()
    if named_address is not None and base != named_address:
        return None
    if base % max(unit, section["alignment"]):
        return None
    for start, data in data_ranges:
        offset = base - start
        if offset >= 0 and data[offset:offset + section["size"]] == section["data"]:
            return base
    return None


def place_rodata(addrs, data_addr, orig_data, orig_text, text_addr, section=".rodata", grouped=None):
    """Place a data section only when all original code references agree on its base
    and every relocated byte equals the original loaded data. Supports constants,
    switch tables, callback arrays and GCC exception tables; unknown relocations reject placement."""
    if not addrs:
        return {}
    local = os.path.join(OUT, "robj")
    os.makedirs(local, exist_ok=True)
    names = " ".join(f"func_{a:08X}.o" for a in addrs)
    wsl(f'cd "{WSL_DIR}/obj" && cp {names} {to_wsl(local)}/\n')
    sext = lambda v: (v & 0xFFFF) - 0x10000 if v & 0x8000 else v & 0xFFFF
    word = lambda a: struct.unpack_from("<I", orig_text, a - text_addr)[0]
    pools = section in GP_DATA_SECTIONS
    if pools:
        data_ranges = [(data_addr, orig_data), *resident_data_for_overlay()]
    out = {}
    for addr in addrs:
        path = os.path.join(local, f"func_{addr:08X}.o")
        elf = read_elf(path)
        if pools or section in (".sbss", ".bss"):
            indices = [i for i, s in enumerate(elf["sections"]) if s["name"] == section and s["size"]]
            gp = project.CONFIG["game"]["gp"]
            if section == ".bss":
                places = verified_bss_places(elf, indices, addr, text_addr, orig_text, gp, overlay_bss_ranges())
                if places:
                    out[addr] = places[indices[0]]
            elif section == ".sdata" and len(indices) > 1:
                group = split_gp_halfword_arrays(elf, indices, addr, text_addr, orig_text, gp, data_ranges)
                if group is not None:
                    _, span = group
                    out[addr] = span[0]
                    if grouped is not None:
                        grouped.setdefault(addr, {})[section] = span
            elif len(indices) == 1:
                if pools:
                    base = literal_pool_address(elf, indices[0], addr, text_addr, orig_text, gp, data_ranges)
                else:
                    base = local_counter_address(elf, indices[0], addr, text_addr, orig_text, gp, zero_fill_ranges())
                if base is not None:
                    out[addr] = base
            continue
        parts = ([i for i, s in enumerate(elf["sections"]) if s["name"] == section and s["data"]]
                 if section in (".rodata", ".data") else [])
        if parts:
            pair = literal_table_sections(elf)
            if pair is not None:
                places = literal_table_places(elf, pair, addr, text_addr, orig_text, data_addr, orig_data)
                if places:
                    out[addr] = places[parts[0]]
                continue
            groups = split_initializer_sections(elf)
            if groups:
                places = split_initializer_places(elf, groups, addr, text_addr, orig_text, data_addr, orig_data,
                                                  [(data_addr, orig_data), *resident_data_for_overlay()])
                if places:
                    if grouped is not None:
                        grouped.setdefault(addr, {})[section] = places[section]
                    out[addr] = places[section][0]
                continue
        # Some MW objects address their callback table through an exported symbol.
        # Its name and every reference in the retail instructions must agree on the address.
        if section == ".data" and len(parts) == 1 and named_initializer_symbols(elf, parts[0]):
            group = named_initializer_group(elf, parts[0], addr, text_addr, orig_text, data_addr, orig_data,
                                            [(data_addr, orig_data), *resident_data_for_overlay()])
            if group is not None:
                out[addr] = group[0]
            continue
        if len(parts) > 1:
            group = initialized_data_group(elf, parts, addr, text_addr, orig_text, data_addr,
                                           orig_data, project.CONFIG["game"]["gp"],
                                           [(data_addr, orig_data), *resident_data_for_overlay()])
            if group is not None:
                out[addr] = group[0]
                if grouped is not None:
                    grouped.setdefault(addr, {})[section] = group
            continue
        blob, srelocs, _ = match.read_object(path, want_symbols=True)
        indices = {s["name"]: i for i, s in enumerate(elf["sections"])}
        sec_index = indices[section]
        # Jump-table entries refer to this object's code. Callback entries can refer to
        # other functions with known addresses. Both store an absolute word plus its addend.
        if any(kind != R_MIPS_32 for _, kind, _ in elf["relocs"].get(sec_index, [])):
            continue
        rodata = relocate(elf, sec_index, {indices[".text"]: addr}, symbols.address_of)
        if rodata is None:
            continue
        mine = lambda off: struct.unpack_from("<I", blob, off)[0]
        # MWCC can refer to its table through a local symbol at an offset in the section.
        labels = {n: v for n, v, shndx, local in elf["symbols"] if local and shndx == sec_index and n}
        bases = set()
        offs = sorted(srelocs)
        if any(str(srelocs[o][1]).endswith("tab") for o in offs):
            continue  # code reaching into a section the link discards (libmatch's stub table)
        if any(srelocs[o][0] == match.R_MIPS_HI16 and mine(o) >> 26 != 0x0F for o in offs):
            # ee-as 2.96 can leave a load opcode on the %hi of an indexed-load macro
            # (knowledge/ee-gcc-2.96.md): the judge ignores relocated words, the image does not.
            continue
        for n, off in enumerate(offs):
            rtype, sym = srelocs[off][0], srelocs[off][1]
            if (sym != section and sym not in labels) or rtype != match.R_MIPS_HI16:
                continue
            lo = next((o for o in offs[n + 1:] if srelocs[o][1] == sym and srelocs[o][0] == match.R_MIPS_LO16), None)
            if lo is None:
                bases.add(None)
                continue
            addend = ((mine(off) & 0xFFFF) << 16) + sext(mine(lo)) + labels.get(sym, 0)
            target = ((word(addr + off) & 0xFFFF) << 16) + sext(word(addr + lo))
            bases.add(target - addend)
        if len(bases) != 1 or None in bases:
            continue
        base = bases.pop()
        o = base - data_addr
        if 0 <= o and o + len(rodata) <= len(orig_data) and orig_data[o:o + len(rodata)] == rodata:
            out[addr] = base
    return out


R_MIPS_32 = 2
LINKONCE_CODE, LINKONCE_DATA = ".gnu.linkonce.t.", ".gnu.linkonce.d."


def read_elf(path):
    """{"sections": [{name, flags, size, data}], "symbols": [(name, value, shndx, local)],
    "relocs": {section index: [(offset, type, symbol index)]}} of an ELF32 little-endian object."""
    d = open(path, "rb").read()
    shoff, = struct.unpack_from("<I", d, 32)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", d, 46)
    secs = [struct.unpack_from("<10I", d, shoff + i * shentsize) for i in range(shnum)]
    text = lambda base, off: d[base + off:d.index(b"\0", base + off)].decode()
    names = [text(secs[shstrndx][4], s[0]) for s in secs]
    sections = [{"name": n, "type": s[1], "flags": s[2], "address": s[3], "size": s[5], "alignment": s[8],
                 "data": d[s[4]:s[4] + s[5]] if s[1] != 8 else bytes(s[5])} for n, s in zip(names, secs)]
    symbols, symbol_info, relocs = [], [], {}
    for s in secs:
        if s[1] == 2:
            for off in range(s[4], s[4] + s[5], 16):
                st_name, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", d, off)
                name = text(secs[s[6]][4], st_name) or (names[shndx] if shndx < len(names) else "")
                symbols.append((name, value, shndx, info >> 4 == 0))
                symbol_info.append((size, info))
    for s in secs:
        if s[1] == 9:
            relocs[s[7]] = [(o, i & 0xFF, i >> 8) for o, i in
                            (struct.unpack_from("<II", d, s[4] + 8 * r) for r in range(s[5] // 8))]
    return {"sections": sections, "symbols": symbols, "symbol_info": symbol_info, "relocs": relocs}


def verify_linked_bss(path, shared, parsed):
    """Check each recovered object survived the full link as correctly sized, named NOBITS storage."""
    arrays = [(n, addr, base) for n, (addr, section, base) in enumerate(shared) if section == ".bss"]
    if not arrays:
        return
    elf = read_elf(path)
    indices = {s["name"]: i for i, s in enumerate(elf["sections"])}
    for n, addr, base in arrays:
        name = f".shared_{n}_{addr:08x}"
        index = indices.get(name)
        size = parsed[addr]["sections"][".bss"]
        if index is None:
            raise ValueError(f"Missing linked BSS section {name}")
        section = elf["sections"][index]
        if (section["type"], section["flags"], section["address"], section["size"]) != (8, 3, base, size):
            raise ValueError(f"Wrong linked BSS extent or flags for {name}")
        obj = read_elf(os.path.join(OUT, "robj", f"func_{addr:08X}.o"))
        expected = {(label, symbols.address_of(label), obj["symbol_info"][i])
                    for i, (label, _, sec, local) in enumerate(obj["symbols"])
                    if not local and sec < len(obj["sections"]) and obj["sections"][sec]["name"] == ".bss"}
        actual = {(label, value, elf["symbol_info"][i])
                  for i, (label, value, sec, local) in enumerate(elf["symbols"]) if sec == index and not local}
        end = base
        for label, location, (length, kind) in sorted(expected, key=lambda item: item[1]):
            if kind != 0x11 or length <= 0 or location != end:
                raise ValueError(f"Invalid BSS storage extent for {label} in {name}")
            end += length
        if end != base + size or actual != expected:
            raise ValueError(f"Missing or changed storage symbols at {base:08x} in {name}")


def relocate(obj, index, place, resolve, gp=None):
    """The bytes of one section once linked: every section of the object at `place` {index: address},
    every undefined symbol at `resolve(name)`. None when a symbol has no address or a relocation is
    of a kind this does not model (the caller then refuses the object)."""
    data = obj["sections"][index]["data"]
    out = bytearray(data)
    rels = obj["relocs"].get(index, [])
    word = lambda off: struct.unpack_from("<I", data, off)[0]
    sext = lambda v: (v & 0xFFFF) - 0x10000 if v & 0x8000 else v & 0xFFFF
    for n, (off, rtype, sym) in enumerate(rels):
        name, value, shndx, _ = obj["symbols"][sym]
        if shndx == 0:
            s = resolve(name)
        else:
            s = place[shndx] + value if shndx in place else None
        if s is None or off + 4 > len(data):
            return None
        a = word(off)
        if rtype == R_MIPS_32:
            w = (a + s) & 0xFFFFFFFF
        elif rtype == match.R_MIPS_26:
            w = (a & 0xFC000000) | ((((a & 0x3FFFFFF) << 2) + s) >> 2 & 0x3FFFFFF)
        elif rtype == match.R_MIPS_HI16:
            lo = next((o for o, t, y in rels[n + 1:] if t == match.R_MIPS_LO16 and y == sym), None)
            if lo is None:
                return None
            v = ((a & 0xFFFF) << 16) + sext(word(lo)) + s
            w = (a & 0xFFFF0000) | (((v + 0x8000) >> 16) & 0xFFFF)
        elif rtype == match.R_MIPS_LO16:
            w = (a & 0xFFFF0000) | ((a + s) & 0xFFFF)
        elif gp is not None and rtype in (match.R_MIPS_GPREL16, match.R_MIPS_LITERAL):
            displacement = s + sext(a) - gp
            if not -0x8000 <= displacement < 0x8000:
                return None
            w = (a & 0xffff0000) | (displacement & 0xffff)
        else:
            return None
        struct.pack_into("<I", out, off, w)
    return bytes(out)


def jump_table_group(obj, parts, addr, text_addr, orig_text, data_addr, orig_data):
    """Return the verified base of a group of switch tables."""
    group = initialized_data_group(obj, parts, addr, text_addr, orig_text, data_addr, orig_data)
    return group[0] if group is not None else None


def initialized_data_group(obj, parts, addr, text_addr, orig_text, data_addr, orig_data,
                           gp=None, gp_ranges=(), readonly=None, named_self_refs=False, companions=()):
    """Verify the alignment, references, contents and padding of same-name input sections."""
    from object_info import aligned_offset

    sections = obj["sections"]
    text_parts = [i for i, s in enumerate(sections) if s["name"] == ".text" and s["size"]]
    if len(text_parts) != 1:
        return None
    text = text_parts[0]
    code = sections[text]["data"]
    start = addr - text_addr
    if start < 0 or start + len(code) > len(orig_text):
        return None
    original_code = orig_text[start:start + len(code)]
    references = obj["relocs"].get(text, [])
    places = dict(readonly or {})
    places[text] = addr
    for j, (hi, kind, symbol) in enumerate(references):
        _, value, section, _ = obj["symbols"][symbol]
        if (section not in parts and section not in companions) or kind != match.R_MIPS_HI16:
            continue
        lo = next((off for off, ty, target in references[j + 1:]
                   if ty == match.R_MIPS_LO16 and target == symbol), None)
        if lo is None or max(hi, lo) + 4 > len(code):
            return None
        def pointer(raw):
            upper = struct.unpack_from("<I", raw, hi)[0]
            lower = struct.unpack_from("<h", raw, lo)[0]
            return ((upper & 0xffff) << 16) + lower
        if struct.unpack_from("<I", code, hi)[0] >> 26 != 0x0f:
            return None
        target = pointer(original_code) - pointer(code) - value
        if places.setdefault(section, target) != target:
            return None
    if not parts or any(i not in places for i in (*parts, *companions)):
        return None
    if companions:
        ranges = sorted((places[i], places[i] + sections[i]["size"]) for i in (*parts, *companions))
        if any(end > after for (_, end), (after, _) in zip(ranges, ranges[1:])):
            return None
    base = end = places[parts[0]]
    for i in parts:
        if places[i] != aligned_offset(end, sections[i]["alignment"]):
            return None
        end = places[i] + sections[i]["size"]
    if base < data_addr or end - data_addr > len(orig_data):
        return None
    size = end - base
    data = bytearray(size)
    for i in (*parts, *companions):
        # Jump tables point into this function. A data initializer may also
        # contain a callback with a known address in the game.
        targets = (text, 0, *(readonly or {})) if sections[i]["name"] == ".data" or i in companions else (text,)
        for offset, kind, symbol in obj["relocs"].get(i, []):
            _, value, target, _ = obj["symbols"][symbol]
            if kind != R_MIPS_32 or offset % 4 or not 0 <= offset <= sections[i]["size"] - 4:
                return None
            if named_self_refs and target == i:
                addend = value + struct.unpack_from("<I", sections[i]["data"], offset)[0]
                if not 0 <= addend < sections[i]["size"]:
                    return None
            elif target not in targets:
                return None
        part = relocate(obj, i, places, symbols.address_of)
        if part is None:
            return None
        if i in companions:
            start = places[i] - data_addr
            if (places[i] != aligned_offset(places[i], sections[i]["alignment"]) or start < 0 or
                    orig_data[start:start + len(part)] != part or
                    any(not 0 <= value < len(part) or symbols.address_of(name) != places[i] + value
                        for name, value in named_initializer_symbols(obj, i))):
                return None
            continue
        offset = places[i] - base
        data[offset:offset + len(part)] = part
    if orig_data[base - data_addr:base - data_addr + size] != data:
        return None
    if gp is not None:
        for i, section in enumerate(sections):
            if section["name"] in GP_DATA_SECTIONS and section["size"]:
                pool = literal_pool_address(obj, i, addr, text_addr, orig_text, gp, gp_ranges)
                if pool is None:
                    return None
                places[i] = pool
    return (base, size) if relocate(obj, text, places, symbols.address_of, gp) == original_code else None


def named_initializer_symbols(obj, section):
    # The full build localizes exports after compiling. Their original names survive.
    return [(name, value) for name, value, index, local in obj["symbols"]
            if index == section and (not local or symbols.address_of(name) is not None)]


def split_initializer_sections(obj):
    """Find split writable tables accompanied by read-only data or a switch table."""
    groups = {name: [i for i, s in enumerate(obj["sections"]) if s["name"] == name and s["data"]]
              for name in (".data", ".rodata")}
    return groups if len(groups[".data"]) > 1 and groups[".rodata"] else {}


def split_initializer_places(obj, groups, addr, text_addr, orig_text, data_addr, orig_data, gp_ranges):
    """Prove both blocks, including their internal alignment gaps, from the original references."""
    spans = {}
    for name, other in ((".data", ".rodata"), (".rodata", ".data")):
        parts = groups[name]
        flags = 3 if name == ".data" else 2
        if any(obj["sections"][i]["type"] != 1 or obj["sections"][i]["flags"] & 7 != flags for i in parts):
            return None
        group = initialized_data_group(obj, parts, addr, text_addr, orig_text, data_addr, orig_data,
                                       project.CONFIG["game"]["gp"], gp_ranges, companions=groups[other])
        if group is None:
            return None
        spans[name] = group
    (first, size), (second, _) = sorted(spans.values())
    return spans if first + size <= second else None


def named_initializer_group(obj, section, addr, text_addr, orig_text, data_addr, orig_data, gp_ranges):
    """Verify every code reference, initializer, and named address within one writable section."""
    names = named_initializer_symbols(obj, section)
    if not names:
        return None
    # Some menu functions also address a separate read-only layout or switch table.
    # Resolve it from the code and check its own relocated contents at that address.
    companions = [i for i, s in enumerate(obj["sections"]) if s["name"] == ".rodata" and s["size"]]
    group = initialized_data_group(obj, [section], addr, text_addr, orig_text, data_addr, orig_data,
                                   project.CONFIG["game"]["gp"], gp_ranges,
                                   named_self_refs=True, companions=companions)
    if group and all(0 <= offset <= group[1] and symbols.address_of(name) == group[0] + offset
                     for name, offset in names):
        return group
    return None


def literal_table_sections(obj):
    """Indices of a .data table and its local .rodata; an ambiguous pair is empty."""
    tables = [i for i, s in enumerate(obj["sections"]) if s["name"] == ".data" and s["data"]]
    constants = [i for i, s in enumerate(obj["sections"]) if s["name"] == ".rodata" and s["data"]]
    if any(obj["symbols"][sym][2] in constants for i in tables for _, _, sym in obj["relocs"].get(i, [])):
        return (tables[0], constants[0]) if len(tables) == len(constants) == 1 else ()
    return None


def literal_table_places(obj, pair, addr, text_addr, orig_text, data_addr, orig_data):
    """Place a named pointer table and the local constants its original slots address."""
    if not pair:
        return None
    table, literals = pair
    sections = obj["sections"]
    data, ro = sections[table], sections[literals]
    if data["type"] != 1 or ro["type"] != 1 or data["flags"] & 7 != 3 or ro["flags"] & 7 != 2:
        return None
    if data["size"] % 4:
        return None
    if any(s["size"] and s["flags"] & 2 and s["name"] not in HARMLESS and i not in pair
           for i, s in enumerate(sections)):
        return None

    # The name gives us the original table to inspect. The code must independently
    # produce that same base in initialized_data_group below.
    bases = set()
    for name, value in named_initializer_symbols(obj, table):
        address = symbols.address_of(name)
        if address is None or not 0 <= value < data["size"]:
            return None
        bases.add(address - value)
    if len(bases) != 1:
        return None
    table_addr = bases.pop()
    table_offset = table_addr - data_addr
    if not 0 <= table_offset <= len(orig_data) - data["size"]:
        return None
    if table_addr % max(4, data["alignment"]):
        return None

    bases = set()
    slots = set()
    for offset, kind, sym in obj["relocs"].get(table, []):
        if kind != R_MIPS_32 or offset % 4 or not 0 <= offset <= data["size"] - 4 or offset in slots:
            return None
        slots.add(offset)
        _, value, index, _ = obj["symbols"][sym]
        if index == literals:
            addend = value + struct.unpack_from("<I", data["data"], offset)[0]
            if not 0 <= addend < ro["size"]:
                return None
            pointer = struct.unpack_from("<I", orig_data, table_offset + offset)[0]
            bases.add(pointer - addend)
    if len(bases) != 1:
        return None
    literal_addr = bases.pop()
    literal_offset = literal_addr - data_addr
    if literal_addr % max(1, ro["alignment"]) or not 0 <= literal_offset <= len(orig_data) - ro["size"]:
        return None
    if max(table_addr, literal_addr) < min(table_addr + data["size"], literal_addr + ro["size"]):
        return None
    # A formatter's read-only block can end with a switch table. Each slot must
    # branch to an instruction in this same function and match the retail word.
    code_sections = [i for i, s in enumerate(sections) if s["name"] == ".text" and s["size"]]
    if len(code_sections) != 1:
        return None
    text = code_sections[0]
    slots = set()
    for offset, kind, symbol in obj["relocs"].get(literals, []):
        _, value, index, _ = obj["symbols"][symbol]
        if (kind != R_MIPS_32 or index != text or offset % 4 or offset in slots or
                not 0 <= offset <= ro["size"] - 4):
            return None
        target = value + struct.unpack_from("<I", ro["data"], offset)[0]
        if target % 4 or not 0 <= target <= sections[text]["size"] - 4:
            return None
        slots.add(offset)
    contents = relocate(obj, literals, {text: addr}, symbols.address_of)
    if orig_data[literal_offset:literal_offset + ro["size"]] != contents:
        return None
    for name, value, index, local in obj["symbols"]:
        if index == literals:
            address = symbols.address_of(name)
            if not local or address is not None:
                if not 0 <= value < ro["size"] or address != literal_addr + value:
                    return None
    group = initialized_data_group(obj, [table], addr, text_addr, orig_text, data_addr, orig_data,
                                   gp=project.CONFIG["game"]["gp"], readonly={literals: literal_addr})
    return {table: table_addr, literals: literal_addr} if group == (table_addr, data["size"]) else None


def grouped_data_script(groups):
    # ld aligns each input section at its actual load address. A neutral GP
    # preserves the original addend of each GPREL16 relocation in this -r link.
    sections = [".text 0 : { *(.text) }"]
    for name, (base, _) in sorted(groups.items()):
        if name != ".sdata":  # split GP arrays all align to four bytes, including their verified base
            sections.append(f"{name} 0x{base:x} : {{ *({name}) }}")
    sections.append(".sdata 0 : { *(.sdata) }")
    return "_gp = 0; SECTIONS { " + " ".join(sections) + " }"


def companion_places(obj, addr, text_addr, orig_text, data_addr, orig_data, resolve=symbols.address_of):
    """Where the original holds every section a C++ object brings besides its function: vtables
    (.gnu.linkonce.d._vt$Class), the compiler's type-info functions and implicit destructors
    (.gnu.linkonce.t.*) and their type-name strings (.rodata).

    A section's address is read from the original wherever already-placed code or data refers to
    it (a vtable from the constructor's %hi/%lo, a destructor from its vtable slot, a type name from
    the type-info function), else from its symbol's name (symbols.address_of). The object is
    accepted only when every one of its sections, the function included, relocated against those
    addresses equals the original bytes there; otherwise None (the source stays refused).

    A .rodata that only companion code refers to may hold type names the original keeps apart (two
    classes' names, each next to its own class): then each referenced piece must equal the original
    at the address its reference has there, and the section is linked NOLOAD like the code.
    Returns {"size": function bytes, "data": {section: address} (placed in the image),
    "noload": {section: address} (proven identical, the image keeps the original's bytes)}."""
    secs = obj["sections"]
    names = [s["name"] for s in secs]
    if ".text" not in names:
        return None
    primary = names.index(".text")
    if not secs[primary]["size"]:
        primary = next((i for i, n in enumerate(names) if n.startswith(LINKONCE_CODE)), primary)
    kinds = {primary: "code"}
    for i, s in enumerate(secs):
        if i == primary or not s["size"] or not s["flags"] & 2 or s["name"] in HARMLESS:
            continue
        if s["name"].startswith(LINKONCE_CODE):
            kinds[i] = "code"
        elif s["name"].startswith(LINKONCE_DATA) or s["name"] == ".rodata":
            kinds[i] = "data"
        else:
            return None

    def original(a, n):
        for base, image in ((text_addr, orig_text), (data_addr, orig_data)):
            if base <= a and a + n <= base + len(image):
                return image[a - base:a + n - base]
        return None

    sext = lambda v: (v & 0xFFFF) - 0x10000 if v & 0x8000 else v & 0xFFFF
    word = lambda b, off: struct.unpack_from("<I", b, off)[0]
    place = {primary: addr}

    def references(target):
        """[(section, offset, lo offset, offset into target, original address, target base)] of
        every relocation against `target` in a placed section, read from the original."""
        out = []
        for si, rels in obj["relocs"].items():
            orig = original(place[si], secs[si]["size"]) if si in place else None
            if orig is None:
                continue
            for n, (off, rtype, sym) in enumerate(rels):
                _, value, shndx, _ = obj["symbols"][sym]
                if shndx != target or off + 4 > len(orig):
                    continue
                mine, theirs, lo = word(secs[si]["data"], off), word(orig, off), None
                if rtype == R_MIPS_32:
                    k, t = mine + value, theirs
                    base = (t - k) & 0xFFFFFFFF
                elif rtype == match.R_MIPS_26:
                    k, t = ((mine & 0x3FFFFFF) << 2) + value, (theirs & 0x3FFFFFF) << 2
                    base = ((t - k) & 0x0FFFFFFF) | ((place[si] + off) & 0xF0000000)
                elif rtype == match.R_MIPS_HI16:
                    lo = next((o for o, t_, y in rels[n + 1:] if t_ == match.R_MIPS_LO16 and y == sym), None)
                    if lo is None or lo + 4 > len(orig):
                        continue
                    k = ((mine & 0xFFFF) << 16) + sext(word(secs[si]["data"], lo)) + value
                    t = ((theirs & 0xFFFF) << 16) + sext(word(orig, lo))
                    base = (t - k) & 0xFFFFFFFF
                else:
                    continue
                out.append((si, off, lo, k, t, base))
        return out

    referrers = {}
    for si, rels in obj["relocs"].items():
        for _, _, sym in rels:
            referrers.setdefault(obj["symbols"][sym][2], set()).add(si)
    pieces = set()
    while True:
        found = {}
        for i in kinds:
            if i in place or i in pieces:
                continue
            bases = {r[5] for r in references(i)}
            if len(bases) == 1:
                found[i] = bases.pop()
            elif len(bases) > 1:
                if names[i] != ".rodata" or any(kinds.get(si) != "code" or si == primary for si in referrers[i]):
                    return None  # the original's references disagree on where a section is
                pieces.add(i)
        if not found:
            for i in kinds:
                if i not in place and i not in pieces and names[i].startswith((LINKONCE_CODE, LINKONCE_DATA)):
                    a = resolve(names[i][len(LINKONCE_CODE):])
                    if a is not None:
                        found[i] = a
        if not found:
            break
        place.update(found)
    if any(i not in place and i not in pieces for i in kinds):
        return None
    masked = {}  # {(section, offset): mask of the bits still compared}
    for i in pieces:
        refs, by_offset = references(i), {}
        if any(si not in place for si in referrers[i]):
            return None
        for si, off, lo, k, t, _ in refs:
            by_offset.setdefault(k, set()).add(t)
            if lo is None:
                masked[si, off] = 0
            else:
                masked[si, off] = masked[si, lo] = 0xFFFF0000
        offsets = sorted(by_offset)
        data = secs[i]["data"]
        for j, k in enumerate(offsets):
            end = offsets[j + 1] if j + 1 < len(offsets) else len(data)
            piece = data[k:end].rstrip(b"\0") + b"\0" if b"\0" in data[k:end] else data[k:end]
            if len(by_offset[k]) != 1 or not 0 <= k < end <= len(data) \
                    or original(min(by_offset[k]), len(piece)) != piece:
                return None
        place[i] = min(min(by_offset[k]) - k for k in offsets)
    for i, kind in kinds.items():
        if i in pieces:
            continue
        built = relocate(obj, i, place, resolve)
        image, base = (orig_text, text_addr) if kind == "code" else (orig_data, data_addr)
        o = place[i] - base
        if built is None or o < 0 or o + len(built) > len(image):
            return None
        theirs = image[o:o + len(built)]
        for off in range(0, len(built) - len(built) % 4, 4):
            mask = masked.get((i, off), 0xFFFFFFFF)
            if word(built, off) & mask != word(theirs, off) & mask:
                return None
        if built[len(built) - len(built) % 4:] != theirs[len(built) - len(built) % 4:]:
            return None
    return {"size": secs[primary]["size"],
            "data": {names[i]: place[i] for i, k in kinds.items() if k == "data" and i not in pieces},
            "noload": {names[i]: place[i] for i, k in kinds.items()
                       if i != primary and (k == "code" or i in pieces)}}


def place_companions(addrs, text_addr, orig_text, data_addr, orig_data):
    """companion_places for each object (copied from the Linux side): {address: places}."""
    if not addrs:
        return {}
    local = os.path.join(OUT, "robj")
    os.makedirs(local, exist_ok=True)
    wsl(f'cd "{WSL_DIR}/obj" && cp {" ".join(f"func_{a:08X}.o" for a in addrs)} {to_wsl(local)}/\n')
    out = {}
    for addr in addrs:
        placed = companion_places(read_elf(os.path.join(local, f"func_{addr:08X}.o")), addr,
                                  text_addr, orig_text, data_addr, orig_data)
        if placed:
            out[addr] = placed
    return out


def to_wsl(path):
    """The path as the Linux side sees it (unchanged when already running on Linux)."""
    if os.name != "nt":
        return os.path.abspath(path)
    path = os.path.abspath(path).replace("\\", "/")
    return f"/mnt/{path[0].lower()}{path[2:]}"


def wsl(script, check=True):
    """Run a bash script in WSL (set -e and pipefail: a failing stage fails the step) and return
    its stdout. The script file is named after this process, so two builds never share it."""
    path = os.path.join(OUT, f"step_{os.getpid()}.sh")
    open(path, "w", newline="\n").write("set -eo pipefail\n" + script)
    env = dict(os.environ, MSYS_NO_PATHCONV="1")
    cmd = ["wsl", "-d", "Ubuntu", "--", "bash", to_wsl(path)] if os.name == "nt" else ["bash", path]
    try:
        res = subprocess.run(cmd, capture_output=True, text=True, env=env)
    finally:
        try:
            os.remove(path)
        except OSError:
            pass
    if check and res.returncode:
        sys.exit(f"WSL step failed:\n{res.stdout[-3000:]}\n{res.stderr[-3000:]}")
    return res.stdout


def source_problems():
    """(orphans, duplicates) among the files under src/: sources no address claims (a file named
    after a name the project does not know: config/adhoc_methods.txt or config/symbol_addrs.txt
    out of date, a typo), which the build silently leaves out, and addresses with more than one
    source, of which project.sources keeps only one. Both make the numbers wrong, so the build
    reports them and fails on them (--keep-going still exits 0)."""
    orphans, by_addr = [], {}
    for dirpath, _, files in project.source_walk():
        for name in files:
            p = os.path.join(dirpath, name)
            if os.path.splitext(name)[1] not in project.SOURCE_EXTS:
                continue
            addr = project.source_address(p)
            if addr is None:
                orphans.append(os.path.relpath(p, ROOT).replace(os.sep, "/"))
            else:
                by_addr.setdefault(addr, []).append(os.path.relpath(p, ROOT).replace(os.sep, "/"))
    duplicates = {f"{a:08x}": sorted(ps) for a, ps in sorted(by_addr.items()) if len(ps) > 1}
    return sorted(orphans), duplicates


def git_state():
    """(commit, dirty): the commit of HEAD and whether the tree the build reads differs from it."""
    try:
        head = subprocess.run(["git", "rev-parse", "HEAD"], cwd=ROOT, capture_output=True, text=True, check=True).stdout.strip()
        status = subprocess.run(["git", "status", "--porcelain", "--", "src", "config", "include", "tools"],
                                cwd=ROOT, capture_output=True, text=True, check=True).stdout
        return head, bool(status.strip())
    except (OSError, subprocess.CalledProcessError):
        return None, True


def segments():
    """The original's loaded segments: [(vaddr, file offset, size)]."""
    import struct
    data = open(ELF, "rb").read()
    phoff, = struct.unpack_from("<I", data, 28)
    phnum, = struct.unpack_from("<H", data, 44)
    out = []
    for i in range(phnum):
        p_type, off, vaddr, _, filesz, _, _, _ = struct.unpack_from("<8I", data, phoff + 32 * i)
        if p_type == 1:
            out.append((vaddr, off, filesz))
    return data, out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--keep-going", action="store_true", help="exit 0 even if the image differs")
    ap.add_argument("--limit", type=int, default=0,
                    help="compile at most N stale sources this run (a mass change in slices)")
    ap.add_argument("--compile-only", action="store_true", help="stop after the compile step")
    ap.add_argument("--incbin", action="store_true",
                    help="fill undecompiled code with raw bytes even if splat's assembly is there")
    ap.add_argument("--without", action="append", default=[], metavar="LICENCE",
                    help="leave out the sources marked `licence: LICENCE` (e.g. libio, see "
                         "THIRD_PARTY.md): their functions come from splat's assembly and the "
                         "image still matches; such a build is never published")
    a = ap.parse_args()
    os.makedirs(OUT, exist_ok=True)
    # The previous proof goes first: a build that fails on the way leaves no report or image that
    # a later step (tools/report.py, publish_progress.py) could take for this tree's. A
    # --compile-only run writes no new one, so it keeps the last (publish_progress.py still
    # refuses it once any source is newer than it).
    if not a.compile_only:
        for stale in ("report.json", IMAGE, "built_text.bin", "built_data.bin"):
            if os.path.exists(os.path.join(OUT, stale)):
                os.remove(os.path.join(OUT, stale))

    elf, segs = segments()
    # PES6's SLES_542.03 has one PT_LOAD holding code then data: split it where [game].text_end says.
    seg0 = next(s for s in segs if s[2])  # the loaded segment with content
    text_addr, text_off = seg0[0], seg0[1]
    text_size = project.CONFIG["game"]["text_end"] - text_addr
    data_addr, data_off = text_addr + text_size, text_off + text_size
    data_size = seg0[2] - text_size
    open(os.path.join(OUT, "text.bin"), "wb").write(elf[text_off:text_off + text_size])
    open(os.path.join(OUT, "data.bin"), "wb").write(elf[data_off:data_off + data_size])

    sources = project.sources(refresh=True)  # {address: path}
    if a.without:
        def licence(path):
            with open(path, encoding="utf-8", errors="replace") as f:
                m = re.search(r"licence: ([\w.+-]+)", "".join(f.readline() for _ in range(8)))
            return m.group(1) if m else None
        left_out = {addr for addr, path in sources.items() if licence(path) in a.without}
        sources = {addr: path for addr, path in sources.items() if addr not in left_out}
        print(f"  --without {', '.join(a.without)}: {len(left_out)} sources left out", flush=True)
    starts = set(sources)
    with open(match.FUNCTIONS) as f:
        for row in csv.DictReader(f):
            starts.add(int(row["address"], 16))
    starts = sorted(s for s in starts if text_addr <= s < text_addr + text_size)

    # 1. Compile every source on the Linux side, four at a time; a source whose first line names
    # another compiler (project.source_compiler) is compiled with that one. Objects are named by
    # address (obj/func_ADDR.o) whatever the source is called; only the function's own symbols
    # stay global (its file name and its address), so two objects never define the same name.
    orphans, duplicates = source_problems()
    for p in orphans:
        print(f"  orphan source (no address claims it; is config/adhoc_methods.txt current?): {p}")
    for key, ps in duplicates.items():
        print(f"  duplicate sources for {key}: {', '.join(ps)}")
    print(f"compiling {len(sources)} functions...", flush=True)
    by_compiler = {}
    # The headers are part of every object: an object is reused only while include/ holds the same
    # bytes, or a header change (the stdlib shim on 2026-10-14) leaves objects that a fresh checkout,
    # and the CI, can no longer compile.
    headers = hashlib.sha1()
    headers.update(b"preserve-global-bss-v1\0")
    inc = os.path.join(ROOT, "include")
    for dirpath, dirs, files in os.walk(inc):
        dirs.sort()
        for f in sorted(files):
            fp = os.path.join(dirpath, f)
            headers.update(os.path.relpath(fp, inc).replace(os.sep, "/").encode() + b"\0" + open(fp, "rb").read())
    headers = headers.digest()
    for addr, path in sources.items():
        rel = os.path.relpath(path, project.SRC).replace(os.sep, "/")
        stem = os.path.splitext(os.path.basename(path))[0]
        digest = hashlib.sha1(open(path, "rb").read() + headers).hexdigest()
        by_compiler.setdefault(project.source_compiler(path), []).append(f"{rel} func_{addr:08X} {stem} {digest}")
    # Only objects of sources that exist now take part: an object left by a source since deleted,
    # renamed or re-addressed would otherwise be linked as if it were still proven.
    expected = os.path.join(OUT, "objects_expected.txt")
    open(expected, "w", newline="\n").write("".join(f"func_{addr:08X}.o\n" for addr in sorted(sources)))
    loops = []
    for name, lines in by_compiler.items():
        listing = os.path.join(OUT, f"sources_{name or 'default'}.txt")
        open(listing, "w", newline="\n").write("\n".join(sorted(lines)) + "\n")
        # An object is reused only if obj/func_ADDR.src says it was made from this very source
        # (path, compiler and content hash): objects are named by address, so a file renamed or
        # re-addressed since would otherwise be linked from another function's code (seen on
        # 2026-10-09; mtimes cannot tell). Per source: the old object and record go first, the
        # source is copied afresh, and the new object exists only if the compile and the objcopy
        # both succeeded (a failure removes what either left). Temporary names are per object.
        # Keep exported BSS objects visible to their other translation units and to the
        # final ELF ownership check. All other global definitions keep the existing policy.
        loops.append(f"""
while read -r f o stem h; do [ "$(cat "../obj/$o.src" 2>/dev/null)" = "$f {name or 'default'} $h" ] || echo "$f $o $stem $h"; done < {to_wsl(listing)} > ../todo_all.txt
head -n {a.limit if a.limit else 1000000} ../todo_all.txt > ../todo.txt; echo "stale: $(wc -l < ../todo_all.txt), compiling: $(wc -l < ../todo.txt)"
cat ../todo.txt | xargs -r -P{a.jobs} -L1 bash -c 'set -o pipefail
f="$0"; o="../obj/$1"; rm -f "$o.o" "$o.src"
cp -f "{to_wsl(project.SRC)}/$f" "$f" &&
{project.compiler_command(name)} "$f" -o "$o.raw" 2>"$o.err" &&
# GNU objcopy requires a nonempty symbol list even when the function owns no BSS.
echo "$1" > "$o.globals" &&
mips-linux-gnu-nm -P -g --defined-only "$o.raw" | sed -nE "s/^([^ ]+) B .*/\\1/p" >> "$o.globals" &&
mips-linux-gnu-objcopy {STRIP} --wildcard -G "$2*" -G "$1*" --keep-global-symbols="$o.globals" "$o.raw" "$o.o" &&
echo "$f {name or 'default'} $3" > "$o.src" || rm -f "$o.o" "$o.src"
rm -f "$o.raw" "$o.globals"; true'
""")
    print(wsl(f"""
d="{WSL_DIR}"; mkdir -p "$d/src" "$d/obj"
cp -rup {to_wsl(project.SRC)}/. "$d/src/"
cp -rup {to_wsl(os.path.join(ROOT, "include"))} "$d/src/"
cd "$d/obj"
ls | grep -E '^func_[0-9A-F]{{8}}\\.o$' | sort > ../have.txt || true
sort {to_wsl(expected)} | comm -23 ../have.txt - > ../stale_objects.txt
if [ -s ../stale_objects.txt ]; then echo "removing $(wc -l < ../stale_objects.txt) objects without a source"; sed 's/\\.o$//' ../stale_objects.txt | xargs -r -I{{}} rm -f {{}}.o {{}}.src {{}}.err; fi
cd "$d/src"
""" + "".join(loops)).strip(), flush=True)
    if a.compile_only:
        return
    # Read the same ELF section/symbol metadata directly. This avoids tens of
    # thousands of readelf/nm subprocesses on every proof; the listing also
    # excludes cached objects that are outside this build's selected sources.
    info = wsl(f'python3 "{to_wsl(os.path.join(ROOT, "tools", "object_info.py"))}" '
               f'--directory "{WSL_DIR}/obj" --listing "{to_wsl(expected)}"\n')
    parsed = {int(address): value for address, value in json.loads(info).items()}

    # Validate each current source's data before selecting covering groups. A
    # rejected parent must not suppress usable standalone sources that follow it.
    data_candidates = {name: [] for name in (".rodata", ".data", ".gcc_except_table", ".sbss", ".bss", *GP_DATA_SECTIONS)}
    for addr in sources:
        for section in data_candidates:
            if parsed.get(addr, {}).get("sections", {}).get(section):
                data_candidates[section].append(addr)
    grouped_tables = {}
    section_places = {
        section: place_rodata(candidates, data_addr,
                              elf[data_off:data_off + data_size],
                              elf[text_off:text_off + text_size], text_addr, section=section,
                              grouped=grouped_tables)
        for section, candidates in data_candidates.items()
    }
    for addr, groups in grouped_tables.items():
        for section, (_, size) in groups.items():
            parsed[addr]["sections"][section] = size
    exclusive_bss_placements(section_places, parsed)
    # C++ objects that bring a vtable bring its companions too (type-info function, implicit
    # destructor, type name): all are placed where the original holds them, or the source is
    # refused. The function's own size leaves the companion code out; that code is linked NOLOAD
    # at its original address (the image keeps the original's bytes there, proven identical).
    companions = place_companions(
        sorted(a for a in sources if any(k.startswith(LINKONCE_DATA) for k in parsed.get(a, {}).get("sections", {}))),
        text_addr, elf[text_off:text_off + text_size], data_addr, elf[data_off:data_off + data_size])
    renamed = {}
    for addr, c in companions.items():
        parsed[addr]["sections"][".text"] = c["size"]
        for section, base in c["data"].items():
            section_places.setdefault(section, {})[addr] = base
        for section in c["noload"]:
            if section in parsed[addr]["sections"]:  # a type name linked NOLOAD is not placed data
                parsed[addr]["sections"][section] = 0
                section_places.get(section, {}).pop(addr, None)
        for n, section in enumerate(sorted(c["noload"]) + sorted(c["data"])):
            if section.startswith((LINKONCE_CODE, LINKONCE_DATA)):
                renamed[addr, section] = f".cmp{n}"  # no longer linkonce: ld keeps every copy
    def obj_path(addr):
        directory = "obj"
        if addr in companions:
            directory = "cobj"
        elif addr in grouped_tables:
            directory = "jobj"
        return f"{directory}/func_{addr:08X}.o"
    ref = lambda addr, section: f"{obj_path(addr)}({renamed.get((addr, section), section)})"
    status, objects, undefined = select_source_objects(
        parsed, sources, text_addr + text_size, section_places)
    placements = [(addr, section, base)
                  for section, placed in section_places.items()
                  for addr, base in placed.items() if addr in objects]
    data_plan, shared, end = [], [], data_addr
    for addr, section, base in sorted(placements, key=lambda item: item[2]):
        if base < end or base >= data_addr + data_size:
            # File-backed sharing follows an original-byte check. Verified BSS uses NOLOAD.
            shared.append((addr, section, base))
            continue
        data_plan.append((addr, section, base))
        end = base + parsed[addr]["sections"][section]
    placed_rodata = len(data_plan)
    placed_vtables = [(addr, section) for addr, section, _ in data_plan if section.startswith(LINKONCE_DATA)]
    companion_code = [(addr, section, base) for addr, c in sorted(companions.items()) if addr in objects
                      for section, base in sorted(c["noload"].items())]

    # 3. Linker script: objects at their addresses, the original's bytes in between.
    gaps, order = [], []
    pos = text_addr
    for addr in sorted(objects):
        if addr > pos:
            gaps.append((pos, addr - pos))
            order.append(("gap", pos))
        order.append(("obj", addr))
        pos = addr + objects[addr]
    if pos < text_addr + text_size:
        gaps.append((pos, text_addr + text_size - pos))
        order.append(("gap", pos))
    splat_funcs = {} if a.incbin else splat_functions()
    incbin = lambda start, size: [f'.incbin "text.bin", 0x{start - text_addr:x}, 0x{size:x}']
    asm = [".set noreorder", ".set noat", f'.include "macro.inc"']
    from_asm = 0
    for start, size in gaps:
        asm += [f'.section .text.g{start:08x}, "ax"', ".balign 4"]
        # Assembly from splat for every whole function inside the gap; raw bytes elsewhere.
        cur, end = start, start + size
        for f in sorted(x for x in splat_funcs if start <= x < end):
            fsize, body = splat_funcs[f]
            if f < cur or f + fsize > end:
                continue
            if f > cur:
                asm += incbin(cur, f - cur)
            asm += body
            from_asm += fsize
            cur = f + fsize
        if cur < end:
            asm += incbin(cur, end - cur)
    # Data: the original's bytes, with each placed .rodata in between at its address.
    data_body, pos = [], data_addr
    for addr, section, base in data_plan:
        if base > pos:
            asm += [f'.section .data.g{pos:08x}, "aw"',
                    f'.incbin "data.bin", 0x{pos - data_addr:x}, 0x{base - pos:x}']
            data_body.append(f"    gaps.o(.data.g{pos:08x})")
        data_body.append(f"    {ref(addr, section)}")
        pos = base + parsed[addr]["sections"][section]
    asm += [f'.section .data.g{pos:08x}, "aw"',
            f'.incbin "data.bin", 0x{pos - data_addr:x}, 0x{data_addr + data_size - pos:x}']
    data_body.append(f"    gaps.o(.data.g{pos:08x})")
    open(os.path.join(OUT, "gaps.s"), "w", newline="\n").write("\n".join(asm) + "\n")

    local_labels = gap_labels_in_objects(asm, splat_funcs, objects)
    syms = [f'PROVIDE("{label}" = 0x{address:08x});' for label, address in sorted(local_labels.items())]
    # Labels referenced outside instructions (e.g. jump-table words) are bound by the second pass.
    syms += [b for b in gap_local_bindings(asm, splat_funcs, objects)
             if b.split("(", 1)[1].split(" ", 1)[0] not in local_labels]
    referenced = set(undefined)
    for _, body in splat_funcs.values():
        for line in body:
            referenced.update(m.group(0) for m in SPLAT_SYMBOL.finditer(line))
    for s in sorted(referenced):  # PROVIDE never overrides a real definition
        addr = symbols.address_of(s)
        if addr is not None:
            quoted = f'"{s}"' if re.search(r"[^\w]", s) else s
            syms.append(f"PROVIDE({quoted} = 0x{addr:08x});")
    for extra in ("undefined_syms_auto.txt", "undefined_funcs_auto.txt"):
        path = os.path.join(project.BUILD, "splat", extra)
        if splat_funcs and os.path.exists(path):
            for line in open(path):
                m = re.match(r"\s*(\w+)\s*=\s*(0x[0-9A-Fa-f]+);", line)
                if m:
                    syms.append(f"PROVIDE({m.group(1)} = {m.group(2)});")
    body = []
    for kind, addr in order:
        if kind == "gap":
            body.append(f"    gaps.o(.text.g{addr:08x})")
        else:
            body.append(f"    {obj_path(addr)}(.text .gnu.linkonce.t.*)")
    ld = ("\n".join(syms) + "\nSECTIONS\n{\n"
          + (f"  _gp = 0x{project.CONFIG['game']['gp']:x};\n" if project.CONFIG["game"].get("gp") else "")
          + f"  .text 0x{text_addr:x} : SUBALIGN(4)\n  {{\n" + "\n".join(body) + "\n  }\n"
          f"  .data 0x{data_addr:x} : SUBALIGN(1)\n  {{\n" + "\n".join(data_body) + "\n  }\n"
          + "".join(f"  .shared_{n_}_{a_:08x} 0x{b_:x} (NOLOAD) : {{ {ref(a_, section)} }}\n"
                    for n_, (a_, section, b_) in enumerate(shared))
          + "".join(f"  .companion_{n_}_{a_:08x} 0x{b_:x} (NOLOAD) : {{ {ref(a_, section)} }}\n"
                    for n_, (a_, section, b_) in enumerate(companion_code)) +
          "  /DISCARD/ : { *(.reginfo) *(.mdebug*) *(.comment) *(.pdr) *(.eh_frame) *(.gcc_except_table) *(*) }\n}\n")
    open(os.path.join(OUT, "link.ld"), "w", newline="\n").write(ld)

    # 4. Assemble the gaps. Instructions the modern assembler cannot parse in splat's syntax
    # (VU0 macro mode) are emitted as their raw words; they are still undecompiled assembly.
    print(f"linking {len(objects)} functions...", flush=True)
    for attempt in range(3):
        out = wsl(f"""
d="{WSL_DIR}"
cp {to_wsl(OUT)}/text.bin {to_wsl(OUT)}/data.bin {to_wsl(OUT)}/gaps.s {to_wsl(OUT)}/link.ld {to_wsl(os.path.join(ROOT, 'include', 'macro.inc'))} "$d/"
cd "$d"
mips-linux-gnu-as {project.CONFIG['cpu']['as_flags']} gaps.s -o gaps.o 2>&1 | grep -E '^gaps.s:[0-9]+: Error' | cut -d: -f2 || true
""")
        bad = {int(n) for n in out.split()}
        if not bad:
            break
        lines = asm
        for n in bad:
            m = re.match(r"^(\s*)/\* [0-9A-F]+ [0-9A-F]{8} ([0-9A-F]{8}) \*/", lines[n - 1])
            if m:
                # splat prints the instruction's bytes in file order (little endian)
                word = int.from_bytes(bytes.fromhex(m.group(2)), "little")
                lines[n - 1] = f"{m.group(1)}.word 0x{word:08X}  # {lines[n - 1].strip()}"
        open(os.path.join(OUT, "gaps.s"), "w", newline="\n").write("\n".join(lines) + "\n")
        print(f"  {len(bad)} instructions emitted as raw words", flush=True)
    # The final .data uses SUBALIGN(1) to place independently verified data at exact addresses.
    # First let ld preserve the natural alignment *between* the tables from a single function.
    table_inputs = sorted(grouped_tables.keys() & (objects.keys() - companions.keys()))
    if table_inputs:
        wsl(f'cd "{WSL_DIR}" && mkdir -p jobj\n' +
            "".join(f"echo '{grouped_data_script(grouped_tables[addr])}' > jobj/func_{addr:08X}.ld\n"
                    f"mips-linux-gnu-ld -EL -r -T jobj/func_{addr:08X}.ld obj/func_{addr:08X}.o "
                    f"-o jobj/func_{addr:08X}.o\n" for addr in table_inputs))
    wsl(f"""
d="{WSL_DIR}"
cd "$d"
# A template instantiation's code sits in .gnu.linkonce.t.<mangled name>, and ld keeps only the
# first section of each such name: two objects matching the same template at two addresses (a
# copy made by dedup.py) would lose the second body and shift everything after it. An object whose
# .text is empty owns its first linkonce section, so that one becomes its .text (idempotent).
for o in obj/*.o; do
  s=$(mips-linux-gnu-objdump -h "$o" | awk '$2==".text" && !n++ {{print $3}}')
  [ "$s" = "00000000" ] || continue
  lo=$(mips-linux-gnu-objdump -h "$o" | awk '$2 ~ /^\\.gnu\\.linkonce\\.t\\./ && !n++ {{print $2}}')
  if [ -n "$lo" ]; then mips-linux-gnu-objcopy -R .text --rename-section "$lo=.text" "$o"; fi
done
# Objects with placed companions are linked from a copy whose companion sections are renamed out of
# linkonce, so two objects bringing the same vtable each keep theirs (one placed, one shared).
rm -rf cobj && mkdir cobj
""" + "".join(f"cp obj/func_{addr:08X}.o cobj/ && mips-linux-gnu-objcopy "
              + " ".join(f"--rename-section '{old}={new}'" for (a_, old), new in sorted(renamed.items()) if a_ == addr)
              + f" cobj/func_{addr:08X}.o\n" for addr in sorted(companions) if addr in objects) + f"""
mips-linux-gnu-ld -EL -e 0x{project.load_image()[0]:x} -T link.ld -o {IMAGE} --no-check-sections
mips-linux-gnu-objcopy -O binary --only-section=.text {IMAGE} built_text.bin
mips-linux-gnu-objcopy -O binary --only-section=.data {IMAGE} built_data.bin
cp {IMAGE} built_text.bin built_data.bin {to_wsl(OUT)}/
""")
    built_text = open(os.path.join(OUT, "built_text.bin"), "rb").read()
    built_data = open(os.path.join(OUT, "built_data.bin"), "rb").read()
    verify_linked_bss(os.path.join(OUT, IMAGE), shared, parsed)
    orig_text = elf[text_off:text_off + text_size]
    orig_data = elf[data_off:data_off + data_size]

    failed = []
    for addr, size in objects.items():
        o = addr - text_addr
        if built_text[o:o + size] != orig_text[o:o + size]:
            status[addr] = "differs after linking"
            failed.append(addr)
    text_ok = built_text == orig_text
    data_ok = built_data == orig_data
    sha = lambda b: hashlib.sha1(b).hexdigest()

    function_sizes = {}
    function_spans = {}
    with open(match.FUNCTIONS) as inventory_file:
        for row in csv.DictReader(inventory_file):
            address, span = int(row["address"], 16), int(row["max_size"])
            if text_addr <= address and address + span <= text_addr + len(orig_text):
                function_spans[address] = span
                function_sizes[address] = 4 * len(match.trim_padding(
                    match.words_at(text_addr, orig_text, address, span)))
    member_sizes = (terminal_group_members(status, objects, parsed, function_spans, text_addr, orig_text)
                    if text_ok and data_ok else {})
    function_sizes.update(member_sizes)
    status = record_source_coverage(status, objects, function_sizes)
    linked_bytes = sum(objects[a] for a in objects if status[a] == "linked")
    data_sizes = {}
    for addr, section, _ in data_plan + [item for item in shared if item[1] == ".bss"]:
        if status[addr] == "linked":
            key = f"{addr:08x}"
            data_sizes[key] = data_sizes.get(key, 0) + parsed[addr]["sections"][section]
    commit, dirty = git_state()
    # Provenance first: when this build was made and the exact tree it proves, so a report built
    # from it (tools/report.py, publish_progress.py) can say what it describes and refuse a stale
    # or partial build.
    report = {"target": project.TARGET, "generated": datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
              "commit": commit, "dirty": dirty, "partial": bool(a.limit or a.without),
              "sources": len(sources), "orphan_sources": orphans, "duplicate_sources": duplicates,
              "text_sha1": sha(built_text), "data_sha1": sha(built_data),
              "text_matches": text_ok, "data_matches": data_ok,
              "functions": {f"{a:08x}": s for a, s in sorted(status.items())},
              "linked_functions": sum(s == "linked" for s in status.values()),
              "linked_code_bytes": linked_bytes, "code_bytes": text_size,
              "sizes": {f"{a:08x}": s for a, s in sorted(objects.items())},
              "group_member_sizes": {f"{a:08x}": size for a, size in sorted(member_sizes.items())},
              "data_bytes": data_size, "data_from_source": sum(data_sizes.values()),
              "data_sizes": {k: v for k, v in sorted(data_sizes.items())},
              "data_sections": [{"function": f"{addr:08x}", "section": section,
                                 "address": f"{base:08x}",
                                 "size": parsed[addr]["sections"][section]}
                                for addr, section, base in placements if status[addr] == "linked"],
              # Companion code (type-info functions, implicit destructors) of linked C++ objects:
              # proven identical at these addresses, linked NOLOAD, never counted as code from source.
              "companion_code": [{"function": f"{addr:08x}", "section": section, "address": f"{base:08x}"}
                                 for addr, section, base in companion_code if status[addr] == "linked"]}
    json.dump(report, open(os.path.join(OUT, "report.json"), "w"), indent=1)

    counts = {}
    for s in status.values():
        key = s.split(":")[0].split(" (")[0]
        counts[key] = counts.get(key, 0) + 1
    print(f".text {'OK' if text_ok else 'DIFFERS'}  sha1 {sha(built_text)} (original {sha(orig_text)})")
    print(f".data {'OK' if data_ok else 'DIFFERS'} ({placed_rodata} data sections placed from source, "
          f"{sum(data_sizes.values())} bytes; {sum(status[x] == 'linked' for x, _ in placed_vtables)} of them vtables)")
    for k, v in sorted(counts.items(), key=lambda kv: -kv[1]):
        print(f"  {v:5d}  {k}")
    print(f"code from source: {linked_bytes} of {text_size} bytes ({linked_bytes / text_size:.2%}); "
          f"from splat's assembly: {from_asm} bytes ({from_asm / text_size:.2%}); the rest raw bytes")
    for addr, s in sorted(status.items()):
        if s != "linked":
            print(f"  {addr:08x}  {s}")
    if orphans or duplicates:
        print(f"SOURCES: {len(orphans)} orphan, {len(duplicates)} duplicated (listed above): the numbers leave them out")
    print(f"build of {commit or 'no commit'}{' (uncommitted changes)' if dirty else ''} at {report['generated']}")
    sys.exit(0 if (text_ok and data_ok and not orphans and not duplicates) or a.keep_going else 1)


if __name__ == "__main__":
    main()
