#ifndef PES6_LEAGUE_SPECIAL_SQUADS_H
#define PES6_LEAGUE_SPECIAL_SQUADS_H

#include "types.h"

extern u16 func_00222EB0(u16 team, u8 slot, s32 mode);
extern s32 func_0096E890(u16 player), func_00984740(u16 team);

static inline u16 specialSquadForPlayer(u16 player) {
    u16 team;
    s32 slot;
    for (team = 57; team <= 63; ++team) {
        for (slot = 0; slot < 23; ++slot) {
            if (player == func_00222EB0(team, (u8)slot, 0))
                return team;
        }
    }
    team = 0xffff;
    return team;
}
static inline s32 specialSquadPlayerUnlocked(u16 player) {
    u16 team = specialSquadForPlayer(player);
    if (team == 0xffff)
        return 1;
    if (func_00984740(team) == 1)
        return 1;
    return 0;
}

#endif
