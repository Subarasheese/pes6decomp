/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x28];
    f32 scale;
    u8 pad2C;
    u8 reverse;
    u8 pad2E[0xA];
    f32 start;
} AnimInfo;

typedef struct {
    u8 pad0[4];
    AnimInfo *info;
    u8 pad8[0x1E];
    u16 id26;
    u8 pad28[4];
    u16 id2C;
    u8 pad2E[0xA];
    s16 angle;
} AnimObj;

u16 func_009B3070(u16 a, u16 b);

s32 func_00B340A0(AnimObj *o, s32 prev, s32 cur) {
    s32 d = 0;
    s32 start = o->info->start;
    u32 r;
    u16 v;

    if (prev < start && start <= cur) {
        r = func_009B3070(o->id26, o->id2C);
        v = r * o->info->scale / (cur + 1 - start);
        d = v * (o->info->reverse == 0 ? 1 : -1);
    }
    if (d == 0) {
        o->angle = 0;
    } else {
        o->angle = (d + 0x10000) % 0x10000;
    }
    return d;
}
