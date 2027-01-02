/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0xF0];
    f32 x;
    f32 y;
    f32 z;
} Obj;

typedef struct {
    u8 pad0[0x47C];
    f32 x;
    u8 pad480[0x7FC - 0x480];
    f32 y;
    u8 pad800[0xB7C - 0x800];
    f32 z;
} Ball;

extern f32 D_00591E6C[3];
extern Ball *Pes6Ball_Current;
extern char D_00592264[];

f32 func_001CD9E0(f32);

s32 func_00A3F9F0(Obj *o) {
    s32 dx;
    s32 dz;
    s32 dy;
    s32 d2;

    dx = (D_00591E6C[0] + o->x) - Pes6Ball_Current->x;
    dz = (D_00591E6C[2] + o->z) - Pes6Ball_Current->z;
    d2 = dx * dx + dz * dz;
    dy = __s_abs(D_00591E6C[1] - Pes6Ball_Current->y);
    *(s32 *)D_00592264 = func_001CD9E0(d2);
    return func_001CD9E0(d2 + dy * dy);
}
