/* compiler: mwcc-3.0.1b151 */
/* Adapted from zlib 1.1.4, deflate.c (deflateReset and lm_init).
 * Copyright (C) 1995-2002 Jean-loup Gailly. See LICENSES/zlib-1.1.4.txt. */
#include "pes6/zlib_deflate.h"
extern void func_00129790(deflate_state *);
extern void *memset(void *, int, unsigned);

#define Z_UNKNOWN 2
#define Z_STREAM_ERROR (-2)
#define INIT_STATE 42
#define BUSY_STATE 113

static inline void lm_init(deflate_state *s) {
    s->window_size = (ulg)2L * s->w_size;
    s->head[s->hash_size - 1] = 0;
    memset((Bytef *)s->head, 0, (unsigned)(s->hash_size - 1) * sizeof(*s->head));
    s->max_lazy_match = D_003C56D0[s->level].max_lazy;
    s->good_match = D_003C56D0[s->level].good_length;
    s->nice_match = D_003C56D0[s->level].nice_length;
    s->max_chain_length = D_003C56D0[s->level].max_chain;
    s->strstart = 0;
    s->block_start = 0L;
    s->lookahead = 0;
    s->match_length = s->prev_length = 2;
    s->match_available = 0;
    s->ins_h = 0;
}

int func_001240D0(z_streamp strm) {
    deflate_state *s;
    if (strm == 0 || strm->state == 0 || strm->zalloc == 0 || strm->zfree == 0)
        return Z_STREAM_ERROR;
    strm->total_in = strm->total_out = 0;
    strm->msg = 0;
    strm->data_type = Z_UNKNOWN;
    s = strm->state;
    s->pending = 0;
    s->pending_out = s->pending_buf;
    if (s->noheader < 0)
        s->noheader = 0;
    s->status = s->noheader ? BUSY_STATE : INIT_STATE;
    strm->adler = 1;
    s->last_flush = 0;
    func_00129790(s);
    lm_init(s);
    return 0;
}

/* Compression levels 0, 1–3 and 4–9 select stored, fast and slow deflate. */
extern block_state func_001222E0(deflate_state *, int);
extern block_state func_00122AA0(deflate_state *, int);
extern block_state func_00123080(deflate_state *, int);
const config D_003C56D0[10] = {
    {0, 0, 0, 0, func_00123080},         {4, 4, 8, 4, func_00122AA0},
    {4, 5, 16, 8, func_00122AA0},        {4, 6, 32, 32, func_00122AA0},
    {4, 4, 16, 16, func_001222E0},       {8, 16, 32, 32, func_001222E0},
    {8, 16, 128, 128, func_001222E0},    {8, 32, 128, 256, func_001222E0},
    {32, 128, 258, 1024, func_001222E0}, {32, 258, 258, 4096, func_001222E0},
};
