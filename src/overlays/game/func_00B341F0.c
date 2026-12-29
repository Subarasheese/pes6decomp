/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 p0[0xD]; u8 f0d; u8 p1[0xC]; u16 f1a; } Q;
typedef struct { u8 p0[0x2D]; u8 f2d; } R;
typedef struct { u8 p0[4]; R *r; u8 p1[0x14]; s32 f1c; s32 f20; u8 p2[2]; u16 f26; s16 f28; } T;

void func_00B341F0(T *t, u16 arg1, u16 arg2) {
    R *r = t->r;
    Q *q = *(Q **)((u8 *)r + 4);
    u16 a;
    u16 d;

    if (q->f1a != 0 && (q->f0d & 1)) {
        a = arg1;
        d = 0xFFFF;
    } else {
        d = 0xFF;
        a = arg1 << 8;
    }
    if (a >= 0x8000) {
        a = 0x10000 - a;
        t->f28 = t->f26 - a * (r->f2d == 0 ? 1 : -1);
    } else {
        t->f28 = t->f26 + a * (r->f2d == 0 ? 1 : -1);
    }
    t->f1c = t->f20 * arg2 / d;
}
