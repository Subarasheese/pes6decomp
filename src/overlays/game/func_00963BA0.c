/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad1[0x201];
    u8 form;
    u8 pad203[0x3D];
} Member;

typedef struct {
    u8 who;
    u8 pad1[0x12];
    u8 side;
    u8 pad14[0x114];
    u16 pos[0x18];
    u32 power[0x17];
} Ctx;

extern Member Pes6MatchPlayers[];
extern u8 D_00CB5372[];

s32 func_0098F750(void);
u8 func_00AFBAB0(u8);
u8 func_00990590(Ctx *c, u16 a, s32 b, u32 d, s32 e);
s32 func_00952420(Ctx *c, u16 a, s32 b, u32 d);

#define MEMBER_INDEX(x) (func_00AFBAB0(x) != 0xFF ? func_00AFBAB0(x) % 23 : 1)

s32 func_00963BA0(Ctx *c) {
    Member *m;

    if (D_00CB5372[c->side] && func_0098F750()) {
        m = &Pes6MatchPlayers[MEMBER_INDEX(c->who)];
        if (c->who == m->id) return 0;
        if (m->form < 50) return 0;
        if (func_00990590(c, c->pos[m->id], 0xC00, c->power[m->id], 2) == 0
            && func_00952420(c, c->pos[m->id], 0xC00, c->power[m->id] * 6 / 5)) {
            return 1;
        }
    }
    return 0;
}
