/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x68];
    u8 info[0x348 - 0x68];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

typedef struct {
    u8 pad0[0x11];
    u8 idx;
    u8 team;
} Unit;

extern Squad Pes6MatchSquads[];

s32 func_00292F30(u8 *info, s32 a1);

s32 func_0099D850(Unit *u, s32 a1) {
    s32 r;

    switch (func_00292F30(Pes6MatchSquads[u->team].players[u->idx].info, a1) != 0) {
    case 0:
        r = 0;
        break;
    default:
        r = 1;
    }
    return r;
}
