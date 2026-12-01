/* Adapted from zlib 1.1.4, deflate.h and trees.c. Copyright (C) 1995-2002 Jean-loup Gailly. See
 * LICENSES/zlib-1.1.4.txt. */
#ifndef PES6_ZLIB_DEFLATE_H
#define PES6_ZLIB_DEFLATE_H
#include "pes6/zlib_types.h"

typedef struct ct_data_s {
    union {
        ush freq;
        ush code;
    } fc;
    union {
        ush dad;
        ush len;
    } dl;
} ct_data;
typedef struct static_tree_desc_s static_tree_desc;
typedef struct tree_desc_s {
    ct_data *dyn_tree;
    int max_code;
    static_tree_desc *stat_desc;
} tree_desc;
typedef ush Pos;
typedef Pos Posf;
typedef unsigned IPos;
typedef struct internal_state {
    z_streamp strm;
    int status;
    Bytef *pending_buf;
    ulg pending_buf_size;
    Bytef *pending_out;
    int pending;
    int noheader;
    Byte data_type;
    Byte method;
    int last_flush;
    uInt w_size;
    uInt w_bits;
    uInt w_mask;
    Bytef *window;
    ulg window_size;
    Posf *prev;
    Posf *head;
    uInt ins_h;
    uInt hash_size;
    uInt hash_bits;
    uInt hash_mask;
    uInt hash_shift;
    long block_start;
    uInt match_length;
    IPos prev_match;
    int match_available;
    uInt strstart;
    uInt match_start;
    uInt lookahead;
    uInt prev_length;
    uInt max_chain_length;
    uInt max_lazy_match;
    int level;
    int strategy;
    uInt good_match;
    int nice_match;
    struct ct_data_s dyn_ltree[(2 * ((256 + 1) + 29)) + 1];
    struct ct_data_s dyn_dtree[(2 * 30) + 1];
    struct ct_data_s bl_tree[(2 * 19) + 1];
    struct tree_desc_s l_desc;
    struct tree_desc_s d_desc;
    struct tree_desc_s bl_desc;
    ush bl_count[15 + 1];
    int heap[(2 * ((256 + 1) + 29)) + 1];
    int heap_len;
    int heap_max;
    uch depth[(2 * ((256 + 1) + 29)) + 1];
    uchf *l_buf;
    uInt lit_bufsize;
    uInt last_lit;
    ushf *d_buf;
    ulg opt_len;
    ulg static_len;
    uInt matches;
    int last_eob_len;
    ush bi_buf;
    int bi_valid;
} deflate_state;
struct static_tree_desc_s {
    const ct_data *static_tree;
    const intf *extra_bits;
    int extra_base;
    int elems;
    int max_length;
};

enum {
    LITERALS = 256,
    END_BLOCK = 256,
    BL_CODES = 19,
    STORED_BLOCK = 0,
    STATIC_TREES = 1,
    DYN_TREES = 2
};
#define put_byte(s, c) ((s)->pending_buf[(s)->pending++] = (c))
#define put_short(s, w)                                                                            \
    {                                                                                              \
        put_byte(s, (uch)((w) & 255));                                                             \
        put_byte(s, (uch)((ush)(w) >> 8));                                                         \
    }
#define send_bits(s, value, length)                                                                \
    do {                                                                                           \
        int len = (length);                                                                        \
        if ((s)->bi_valid > 16 - len) {                                                            \
            int val = (value);                                                                     \
            (s)->bi_buf |= val << (s)->bi_valid;                                                   \
            (s)->pending_buf[(s)->pending++] = (uch)((s)->bi_buf & 0xff);                          \
            (s)->pending_buf[(s)->pending++] = (uch)((ush)(s)->bi_buf >> 8);                       \
            (s)->bi_buf = (ush)val >> (16 - (s)->bi_valid);                                        \
            (s)->bi_valid += len - 16;                                                             \
        } else {                                                                                   \
            (s)->bi_buf |= (value) << (s)->bi_valid;                                               \
            (s)->bi_valid += len;                                                                  \
        }                                                                                          \
    } while (0)

typedef enum { need_more, block_done, finish_started, finish_done } block_state;
typedef block_state (*compress_func)(deflate_state *s, int flush);
typedef struct config_s {
    ush good_length;
    ush max_lazy;
    ush nice_length;
    ush max_chain;
    compress_func func;
} config;
extern const config D_003C56D0[10];

extern const ct_data D_003C5E00[288], D_003C6280[30];
extern const uch D_003C5DE0[19];
#endif
