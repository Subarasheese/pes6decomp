/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x13];
    u8 team;
    u8 pad14[0x12];
    u16 block;
    u8 pad28[0xB0 - 0x28];
    s32 speed;
    u8 padB4[0x120 - 0xB4];
    u16 heading;
    u8 pad122[0x158 - 0x122];
    s32 dist[23];
    u8 order[2][11];
    u8 pad1CA[0x1EC - 0x1CA];
    s32 speedSet;
} Actor;

extern char D_00591E4C[];
extern char D_00CB5397[];

extern s32 func_00952420(Actor *, u16, u16, u32);
extern u16 func_009B3070(u16, u16);

s32 func_00C05370(Actor *a) {
    s32 d;

    a->speedSet = 0x200;
    a->speed = a->speedSet;
    if (*(u8 *)D_00591E4C != 0) {
        return 1;
    }
    d = a->dist[a->order[a->team ^ 1][0]];
    if (d > 0x400000) {
        return 1;
    }
    if (d < 0x40000) {
        return 1;
    }
    if (d > 0x40000) {
        if (func_00952420(a, a->heading, 0x2000, 0x240000) != 0) {
            return 1;
        }
    }
    if (*(u8 *)D_00CB5397 != 0) {
        return 1;
    }
    if (func_009B3070(a->block, a->heading) < 0x2000) {
        return 1;
    }
    return 3;
}
