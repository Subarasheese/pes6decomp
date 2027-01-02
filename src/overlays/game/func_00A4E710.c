/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    char pad0[0x58];
    u16 owner;
    char pad5A[0x47C - 0x5A];
    f32 x[(0x7FC - 0x47C) / 4];
    f32 h[(0xB7C - 0x7FC) / 4];
    f32 z[(0x10BC - 0xB7C) / 4];
    s32 n[(0x1454 - 0x10BC) / 4];
    f32 tx;
    f32 pad1458;
    f32 tz;
} Ball;

typedef struct {
    char pad0[0x90];
    s32 height;
} Actor;

extern s32 func_002AE670(s32);
s32 func_009B30B0(u16, s32);
s32 func_009B3480(Actor *, f32, f32);
extern Ball *Pes6Ball_Current;

s32 func_00A4E710(Actor *a) {
    s32 i;

    for (i = 0; i < func_002AE670(0xE0); i++) {
        if ((u16)func_009B30B0(Pes6Ball_Current->owner,
                               func_009B3480(a, Pes6Ball_Current->x[i], Pes6Ball_Current->z[i])) < 40) {
            if (Pes6Ball_Current->n[i] > 0 && Pes6Ball_Current->h[i] <= (f32)-a->height) {
                continue;
            }
            Pes6Ball_Current->tx = Pes6Ball_Current->x[i];
            Pes6Ball_Current->tz = Pes6Ball_Current->z[i];
            return i;
        }
    }
    i--;
    Pes6Ball_Current->tx = Pes6Ball_Current->x[i];
    Pes6Ball_Current->tz = Pes6Ball_Current->z[i];
    return i;
}
