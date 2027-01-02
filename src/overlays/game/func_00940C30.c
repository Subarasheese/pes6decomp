/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x68];
    u8 flag : 1;
    u8 r68 : 7;
    u8 pad69[0x84 - 0x69];
    u8 lo : 3;
    u8 pos : 3;
    u8 hi : 2;
    u8 pad85[0x348 - 0x85];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

typedef struct {
    u8 pad0[0x11];
    u8 idx;
    u8 team;
    u8 side;
    s16 dir;
    u8 pad16[0xE8 - 0x16];
    f32 speed;
} Unit;

extern Squad Pes6MatchSquads[];
extern u8 D_00CB5372[];

s32 func_00940C30(Unit *u) {
    SquadPlayer *sp;
    s32 r;

    sp = &Pes6MatchSquads[u->team].players[u->idx];
    r = 0;
    if (sp->pos < 7) {
        if (!(sp->flag & 1)) {
            if (u->speed * u->dir > 0.0f) {
                r = 1;
            }
        } else {
            if (u->speed * u->dir < 0.0f) {
                r = 1;
            }
        }
        if (D_00CB5372[u->side]) {
            r ^= 1;
        }
    } else {
        r = 1;
    }
    return r;
}
