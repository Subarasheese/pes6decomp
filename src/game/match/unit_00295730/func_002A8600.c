/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 x, y, z, w;
} V4;

typedef struct {
    u8 pad0[0x10];
    V4 pos[4];
    V4 dir[4];
    f32 spd[4];
    f32 amt[4];
} Track;

extern u8 D_005E1D32[];
extern Track D_005E1D30;

u8 func_002A8600(void) {
    Track *t = &D_005E1D30;
    u8 n = (D_005E1D32[0] & 0xF) + 1;
    u8 i;

    for (i = 0; i < n; i++) {
        s32 on = t->amt[i] >= 1.0f;
        if (!on) continue;
        if (i == 1
            && t->dir[i].x == t->dir[i - 1].x
            && t->dir[i].y == t->dir[i - 1].y
            && t->dir[i].z == t->dir[i - 1].z
            && t->pos[i].x == t->pos[i - 1].x
            && t->pos[i].y == t->pos[i - 1].y
            && t->pos[i].z == t->pos[i - 1].z
            && t->spd[i] == t->spd[i - 1]) {
            n = i;
            break;
        }
        n = i + 1;
        break;
    }
    return n;
}
