/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x2C];
    u8 on;
    u8 dflt;
} Info;

typedef struct {
    u8 pad0[4];
    Info *info;
    u8 pad8[0x16 - 8];
    u8 state;
} Obj;

typedef struct {
    s32 w[16];
} Buf;

s32 func_00A1B4A0(Obj *);
s32 func_00B21D50(Obj *, Buf *);
void func_00B22150(Obj *, Obj *, Buf *);
void func_00B9CC30(Obj *, Obj *);
void func_00C01E60(Obj *, s32, s32);
s32 func_00C02570(Obj *, Buf *);

static inline s32 get_value(Obj *o, Buf *b) {
    if (b == NULL) {
        return o->info->dflt;
    }
    return func_00B21D50(o, b);
}

void func_00C01D00(Obj *a, Obj *b, s32 mode) {
    Buf buf;
    s32 r;
    s32 old;

    old = b->state;
    if (a->info->on != 0 && func_00A1B4A0(b) == 0) {
        func_00B22150(b, a, &buf);
        r = func_00C02570(b, &buf);
        func_00C01E60(b, r, get_value(b, &buf));
    }
    if (mode != 2) {
        s32 cur = b->state;
        if (old != cur && cur == 0x14) {
            func_00B9CC30(a, b);
        }
    }
}
