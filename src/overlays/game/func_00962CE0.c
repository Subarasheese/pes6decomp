/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x1C];
    s32 angle;
    u8 pad20[8];
    u16 dist;
    u8 pad2A[0xE0 - 0x2A];
    f32 x;
    f32 y;
    f32 z;
} Obj;

s32 func_009B3480(void *, f32, f32);
s32 func_00BBB990(u16, s32);
s32 func_00BBB9C0(u16, s32);
extern u8 D_005926E0[];

s32 func_00962CE0(void *a, Obj *o) {
    f32 dx;
    f32 dz;

    dx = func_00BBB990(o->dist, 0x2100 - o->angle) / 16.0f;
    dz = func_00BBB9C0(o->dist, 0x2100 - o->angle) / 16.0f;
    return func_009B3480(a, o->x - dx * (u32)*D_005926E0, o->z - dz * (u32)*D_005926E0);
}
