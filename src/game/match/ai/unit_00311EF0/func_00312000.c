/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x11];
    u8 slot;
    u8 team;
    u8 pad13[0x240 - 0x13];
} MatchPlayer;

typedef struct {
    u8 pad0[0xF0];
    u8 body[0x348 - 0xF0];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

extern MatchPlayer Pes6MatchPlayers[];
extern Squad Pes6MatchSquads[];

s32 func_00312000(void **out, u8 id) {
    s32 i;
    s32 team;
    s32 slot;
    MatchPlayer *p;

    if (id == 0 || id >= 23) {
        *out = 0;
        return 0;
    }
    i = (id != 0xFF) ? id % 23 : 1;
    p = &Pes6MatchPlayers[i];
    slot = p->slot;
    team = p->team;
    if (team < 0 || slot < 0 || team >= 2 || slot >= 32) {
        *out = 0;
        return 0;
    }
    *out = Pes6MatchSquads[team].players[slot].body;
    return 1;
}
