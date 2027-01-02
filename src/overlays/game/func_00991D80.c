/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad1[0xF];
    u8 keeper;
    u8 pad11[0x22F];
} Member;

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x10C];
    u16 ball;
    u8 pad122[2];
    s32 arg;
    u8 pad128[0x30];
    u32 power[0x17];
    u8 lineup[2][11];
} Ctx;

u8 func_00990590(Ctx *c, u16 a, s32 b, s32 d, s32 e);
extern Member Pes6MatchPlayers[];
extern u8 *Pes6BallOwnerRecord;

static inline s32 member_index(u8 id) {
    if (id != 0xFF) {
        return id % 23;
    }
    return 1;
}

s32 func_00991D80(Ctx *c) {
    u8 side = c->side;
    s32 opp;
    Member *m;

    if (!Pes6BallOwnerRecord[side]) {
        return 0;
    }
    opp = side ^ 1;
    m = &Pes6MatchPlayers[member_index(c->lineup[opp][0])];
    if (!m->keeper) {
        m = &Pes6MatchPlayers[member_index(c->lineup[opp][1])];
        if (c->power[m->id] > 0x10000) {
            return 1;
        }
    }
    if (c->power[m->id] < 0x40000) {
        return 0;
    }
    return func_00990590(c, c->ball, 0x2800, c->arg, 1) < 2;
}
