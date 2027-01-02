/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    char pad0[0x13];
    u8 id;
    char pad14[0x26 - 0x14];
    u16 dir;
    char pad28[0x10C - 0x28];
    u16 face;
} Player;

typedef struct {
    char pad0[0x7FC];
    f32 h;
} Ball;

u8 func_00949160(Player *, s32, s32, s32);
void func_00961C80(Player *, u8, s32, u8);
u16 func_00967760(Player *);
s32 func_00967AA0(Player *);
u16 func_009B3070(u16, u16);
extern Ball *Pes6Ball_Current;
extern s32 D_00CB5368[];
extern u8 D_00CB53BD[];

s32 func_00949020(Player *p, s32 a, s32 b, s32 c) {
    u8 r;

    if (D_00CB53BD[p->id] != 0 && D_00CB5368[p->id] != 0xFF) {
        D_00CB5368[p->id] = 0;
        return 0;
    }
    if (func_00967AA0(p)) {
        if (func_009B3070(p->dir, func_00967760(p)) > 0x1000) {
            return 0;
        }
        if (Pes6Ball_Current->h < -256.0f) {
            return 0;
        }
    }
    if (func_009B3070(p->dir, p->face) > 0x4000) {
        return 0;
    }
    r = func_00949160(p, a, b, c);
    if (r == 0xFF) {
        return 0;
    }
    func_00961C80(p, r, 1, b);
    return 1;
}
