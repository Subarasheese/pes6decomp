/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad00[0x10];
    Vec3 pos;
    u8 pad1C[4];
    Vec3 prev;
} Ball;

extern Ball *Pes6Ball_Current;

void func_009B20D0(Vec3 *out) {
    Ball *b;
    f32 fz;
    f32 fy;
    f32 fx;
    f32 tz;
    f32 ty;
    f32 tx;
    Vec3 v;
    s32 i;
    s32 n;

    b = Pes6Ball_Current;
    fx = b->prev.x;
    fy = b->prev.y;
    fz = b->prev.z;
    tx = b->pos.x;
    ty = b->pos.y;
    tz = b->pos.z;
    for (i = 1; i <= 128; i++) {
        v.x = (fx * (f32)(128 - i) + tx * (f32)i) / 128.0f;
        n = v.x;
        n = (n > 0) ? n : -n;
        if ((f32)n >= 13465.0f) {
            v.y = (fy * (f32)(128 - i) + ty * (f32)i) / 128.0f;
            v.z = (fz * (f32)(128 - i) + tz * (f32)i) / 128.0f;
            break;
        }
    }
    out->x = v.x;
    out->y = v.y;
    out->z = v.z;
}
