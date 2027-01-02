/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x16 - 0x14];
    u8 ctrl;
    u8 pad17[0xB0 - 0x17];
    s32 code;
    u8 padB4[0x100 - 0xB4];
    u8 f100;
    u8 f101;
    u8 pad102[0x10C - 0x102];
    u16 dir;
    u8 pad10E[0x1DD - 0x10E];
    u8 mode;
    u8 pad1DE[0x1EC - 0x1DE];
    s32 saved;
} Player;

extern u8 D_00591E4C[];
extern s32 D_00CAA2E0[];
extern u16 D_00CB5386[];
extern u8 D_00CB5394[];

s32 func_0096D0A0(Player *p, u16 dir, s32 flag) {
    s32 v;
    u16 d;

    p->f101 = 0;
    p->f100 = 0;
    if (dir == 0xFFFE || dir == 0xFFFF) {
        p->code = 0;
        if (p->mode == 0xC) {
            p->saved = 0;
        }
        D_00CB5394[p->side] = 0;
        return 0;
    }
    if (D_00591E4C[0] == 0 && p->ctrl == 1) {
        dir = p->dir;
    }
    d = (dir + 0x1000) & 0xE000;
    v = D_00CAA2E0[d >> 13];
    if (flag != 0) {
        v |= 0x800;
    }
    p->code = v;
    if (p->mode == 0xC) {
        D_00CB5386[p->side] = d;
        p->saved = v;
        D_00CB5394[p->side] = flag;
    }
    return v;
}
