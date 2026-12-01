/* compiler: mwcc-3.0.1b151 */
/* Adapted from zlib 1.1.4 inflate.c. Copyright (C) 1995-2002 Mark Adler. See
 * LICENSES/zlib-1.1.4.txt. */
#include "pes6/zlib_types.h"

extern int func_00124590(inflate_blocks_statef *, z_streamp);

typedef enum {
    METHOD,
    FLAG,
    DICT4,
    DICT3,
    DICT2,
    DICT1,
    DICT0,
    BLOCKS,
    CHECK4,
    CHECK3,
    CHECK2,
    CHECK1,
    DONE,
    BAD
} inflate_mode;
struct internal_state {
    inflate_mode mode;
    union {
        uInt method;
        struct {
            uLong was;
            uLong need;
        } check;
        uInt marker;
    } sub;
    int nowrap;
    uInt wbits;
    inflate_blocks_statef *blocks;
};

#define Z_NULL 0
#define Z_MEM_ERROR (-4)
#define Z_STREAM_ERROR (-2)
#define Z_VERSION_ERROR (-6)
#define Z_OK 0
#define ZALLOC(z, n, s) (*(z)->zalloc)((z)->opaque, n, s)
#define ZFREE(z, p) (*(z)->zfree)((z)->opaque, p)
#define ZLIB_VERSION D_003C5968
extern const char D_003C5968[];
#define zcalloc func_00129810
#define zcfree func_001297E0
#define adler32 func_00125840
#define inflate_blocks_free func_00124590
#define inflate_blocks_reset func_00125770
#define inflate_blocks_new func_001255F0
extern voidpf zcalloc(voidpf, uInt, uInt);
extern void zcfree(voidpf, voidpf),
    inflate_blocks_reset(inflate_blocks_statef *, z_streamp, uLong *);
extern uLong adler32(uLong, const Bytef *, uInt);
extern inflate_blocks_statef *inflate_blocks_new(z_streamp, check_func, uInt);
static inline int inflateEnd(z_streamp z) {
    if (z == Z_NULL || z->state == Z_NULL || z->zfree == Z_NULL)
        return Z_STREAM_ERROR;
    if (z->state->blocks != Z_NULL)
        inflate_blocks_free(z->state->blocks, z);
    ZFREE(z, z->state);
    z->state = Z_NULL;

    return Z_OK;
}
static inline int inflateReset(z_streamp z) {
    if (z == Z_NULL || z->state == Z_NULL)
        return Z_STREAM_ERROR;
    z->total_in = z->total_out = 0;
    z->msg = Z_NULL;
    z->state->mode = z->state->nowrap ? BLOCKS : METHOD;
    inflate_blocks_reset(z->state->blocks, z, Z_NULL);

    return Z_OK;
}
int func_00126560(z_streamp z, int w, const char *version, int stream_size) {
    if (version == Z_NULL || version[0] != ZLIB_VERSION[0] || stream_size != sizeof(z_stream))
        return Z_VERSION_ERROR;

    if (z == Z_NULL)
        return Z_STREAM_ERROR;
    z->msg = Z_NULL;
    if (z->zalloc == Z_NULL) {
        z->zalloc = zcalloc;
        z->opaque = (voidpf)0;
    }
    if (z->zfree == Z_NULL)
        z->zfree = zcfree;
    if ((z->state = (struct internal_state *)ZALLOC(z, 1, sizeof(struct internal_state))) == Z_NULL)
        return Z_MEM_ERROR;
    z->state->blocks = Z_NULL;

    z->state->nowrap = 0;
    if (w < 0) {
        w = -w;
        z->state->nowrap = 1;
    }

    if (w < 8 || w > 15) {
        inflateEnd(z);
        return Z_STREAM_ERROR;
    }
    z->state->wbits = (uInt)w;

    if ((z->state->blocks =
             inflate_blocks_new(z, z->state->nowrap ? Z_NULL : adler32, (uInt)1 << w)) == Z_NULL) {
        inflateEnd(z);
        return Z_MEM_ERROR;
    }

    inflateReset(z);
    return Z_OK;
}

const char D_003C5968[] = "1.1.4";
