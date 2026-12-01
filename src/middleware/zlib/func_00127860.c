/* compiler: mwcc-3.0.1b151 */
/* Adapted from zlib 1.1.4, trees.c (_tr_flush_block). Copyright (C) 1995-2002 Jean-loup Gailly. See
 * LICENSES/zlib-1.1.4.txt. */
#include "pes6/zlib_deflate.h"

#define Z_BINARY 0
#define Z_ASCII 1
#define Z_UNKNOWN 2

extern void func_00128E90(deflate_state *, tree_desc *);
extern void func_00128D10(deflate_state *, ct_data *, int);
extern void func_00127310(deflate_state *, ct_data *, ct_data *);
extern void func_001282D0(deflate_state *, int, int, int);
extern void func_001280E0(deflate_state *, char *, ulg, int);
extern void func_001296B0(deflate_state *);

static inline void set_data_type(deflate_state *s) {
    int n = 0;
    unsigned ascii_freq = 0;
    unsigned bin_freq = 0;
    while (n < 7)
        bin_freq += s->dyn_ltree[n++].fc.freq;
    while (n < 128)
        ascii_freq += s->dyn_ltree[n++].fc.freq;
    while (n < LITERALS)
        bin_freq += s->dyn_ltree[n++].fc.freq;
    s->data_type = (Byte)(bin_freq > (ascii_freq >> 2) ? Z_BINARY : Z_ASCII);
}

static inline void bi_windup(deflate_state *s) {
    if (s->bi_valid > 8) {
        put_short(s, s->bi_buf);
    } else if (s->bi_valid > 0) {
        put_byte(s, (Byte)s->bi_buf);
    }
    s->bi_buf = 0;
    s->bi_valid = 0;
}

static inline int build_bl_tree(deflate_state *s) {
    int max_blindex;

    func_00128D10(s, s->dyn_ltree, s->l_desc.max_code);
    func_00128D10(s, s->dyn_dtree, s->d_desc.max_code);

    func_00128E90(s, &s->bl_desc);

    for (max_blindex = BL_CODES - 1; max_blindex >= 3; max_blindex--) {
        if (s->bl_tree[D_003C5DE0[max_blindex]].dl.len != 0)
            break;
    }

    s->opt_len += 3 * (max_blindex + 1) + 5 + 5 + 4;

    return max_blindex;
}

void func_00127860(deflate_state *s, char *buf, ulg stored_len, int eof) {
    ulg opt_lenb, static_lenb;
    int max_blindex = 0;

    if (s->level > 0) {
        if (s->data_type == Z_UNKNOWN)
            set_data_type(s);

        func_00128E90(s, &s->l_desc);

        func_00128E90(s, &s->d_desc);

        max_blindex = build_bl_tree(s);

        opt_lenb = (s->opt_len + 3 + 7) >> 3;
        static_lenb = (s->static_len + 3 + 7) >> 3;

        if (static_lenb <= opt_lenb)
            opt_lenb = static_lenb;
    } else {
        opt_lenb = static_lenb = stored_len + 5;
    }

    if (stored_len + 4 <= opt_lenb && buf != (char *)0) {
        func_001280E0(s, buf, stored_len, eof);
    } else if (static_lenb == opt_lenb) {
        send_bits(s, (STATIC_TREES << 1) + eof, 3);
        func_00127310(s, (ct_data *)D_003C5E00, (ct_data *)D_003C6280);
    } else {
        send_bits(s, (DYN_TREES << 1) + eof, 3);
        func_001282D0(s, s->l_desc.max_code + 1, s->d_desc.max_code + 1, max_blindex + 1);
        func_00127310(s, s->dyn_ltree, s->dyn_dtree);
    }

    func_001296B0(s);

    if (eof) {
        bi_windup(s);
    }
}

const ct_data D_003C6280[30] = {{{0}, {5}},  {{16}, {5}}, {{8}, {5}},  {{24}, {5}}, {{4}, {5}},
                                {{20}, {5}}, {{12}, {5}}, {{28}, {5}}, {{2}, {5}},  {{18}, {5}},
                                {{10}, {5}}, {{26}, {5}}, {{6}, {5}},  {{22}, {5}}, {{14}, {5}},
                                {{30}, {5}}, {{1}, {5}},  {{17}, {5}}, {{9}, {5}},  {{25}, {5}},
                                {{5}, {5}},  {{21}, {5}}, {{13}, {5}}, {{29}, {5}}, {{3}, {5}},
                                {{19}, {5}}, {{11}, {5}}, {{27}, {5}}, {{7}, {5}},  {{23}, {5}}};
