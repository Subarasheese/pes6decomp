/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad00[0x6C];
    f32 targetX;
    f32 targetZ;
    u8 pad74[0xE0 - 0x74];
    f32 x;
    f32 pad_e4;
    f32 z;
    u8 padEC[4];
    f32 vx;
    f32 pad_f4;
    f32 vz;
} Obj;

extern u8 D_005926FC[];

void func_00A99850(Obj *o) {
    f32 x;
    f32 z;

    x = o->x + o->vx * (f32)(u32)D_005926FC[0];
    z = o->z + o->vz * (f32)(u32)D_005926FC[0];
    if (x > 13449.0f) {
        x = 13449.0f;
    }
    if (x < -13449.0f) {
        x = -13449.0f;
    }
    if (z > 8713.0f) {
        z = 8713.0f;
    }
    if (z < -8713.0f) {
        z = -8713.0f;
    }
    o->targetX = x;
    o->targetZ = z;
}
