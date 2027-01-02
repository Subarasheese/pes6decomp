/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern char D_00591F24[];
extern f32 D_00591E58[];
extern f32 D_00591E60[];

typedef struct {
    u8 pad[0x14];
    s16 side;
} Player;

static inline u32 distSq(f32 x0, f32 z0, f32 x1, f32 z1) {
    s32 dx = x1 - x0;
    s32 dz = z1 - z0;
    return (u32)(dx * dx) + (u32)dz * (u32)dz;
}

s32 func_0099D2C0(Player *p) {
    u32 d;

    switch (*(u8 *)D_00591F24) {
    case 3:
        if ((f32)p->side * D_00591E60[0] > 0.0f) {
            return 3;
        }
        return 2;
    case 4:
        return 4;
    }
    d = distSq(13465.0f * (f32)p->side, 0.0f, D_00591E58[0], D_00591E60[0]);
    if (d < 0x4000000) {
        return 1;
    }
    if (d < 0x6400000) {
        return 0;
    }
    return 5;
}
