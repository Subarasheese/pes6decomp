/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u32 *words;
    s32 count;
} Bits;

typedef struct {
    char *base;
    s32 count;
    u8 pad08[4];
    Bits on;
    Bits allowed;
} ByteList;

extern ByteList *D_003EA8B4;
extern char D_00591DEE[];

extern void func_00C897C0(char *, u8);

static inline void bits_put(Bits *b, s32 i, s32 v) {
    if (b != 0) {
        b->words[(u32)i >> 5] |= 1 << (i & 0x1F);
        if (v == 0) {
            b->words[(u32)i >> 5] ^= 1 << (i & 0x1F);
        }
    }
}

static inline void refresh(s32 i) {
    ByteList *l = D_003EA8B4;
    s32 r;

    if (l != 0) {
        char *p = l->base;

        r = 0;
        if ((l->on.words[(u32)i >> 5] & (1 << (i & 0x1F))) && (l->allowed.words[(u32)i >> 5] & (1 << (i & 0x1F)))) {
            r = 1;
        }
        func_00C897C0(p + i, r & ((*(u16 *)D_00591DEE & 0x20) >> 5));
    }
}

void func_00C93DB0(s32 value) {
    ByteList *l = D_003EA8B4;
    s32 i;

    if (l != 0) {
        for (i = 0; i < l->count; i++) {
            bits_put(&l->on, i, value);
            refresh(i);
        }
    }
}
