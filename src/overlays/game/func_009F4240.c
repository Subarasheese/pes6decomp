/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x8C];
    u8 lo : 2;
    u8 stat : 6;
    u8 pad8D[0x348 - 0x8D];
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

s32 func_009F4240(Unit *u, s32 v) {
    return (v * 0xB7) / (Pes6MatchSquads[u->team].players[u->idx].stat + 0x94);
}
