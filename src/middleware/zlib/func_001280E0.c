/* compiler: mwcc-3.0.1b151 */
/* Adapted from zlib 1.1.4, trees.c (_tr_stored_block). Copyright (C) 1995-2002 Jean-loup Gailly.
 * See LICENSES/zlib-1.1.4.txt. */
#include "pes6/zlib_deflate.h"

static inline void copy_block(deflate_state *s, char *buf, unsigned len, int header) {
    if (s->bi_valid > 8) {
        put_short(s, s->bi_buf);
    } else if (s->bi_valid > 0) {
        put_byte(s, (Byte)s->bi_buf);
    }
    s->bi_buf = 0;
    s->bi_valid = 0;

    s->last_eob_len = 8;

    if (header) {
        put_short(s, (ush)len);
        put_short(s, (ush)~len);
    }
    while (len--) {
        put_byte(s, *buf++);
    }
}

void func_001280E0(deflate_state *s, char *buf, ulg stored_len, int eof) {
    send_bits(s, (STORED_BLOCK << 1) + eof, 3);
    copy_block(s, buf, (unsigned)stored_len, 1);
}
