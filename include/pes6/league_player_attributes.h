#ifndef PES6_LEAGUE_PLAYER_ATTRIBUTES_H
#define PES6_LEAGUE_PLAYER_ATTRIBUTES_H

#include "pes6/league_player_index.h"

static inline u8 *leaguePlayerAttributes(u16 player) {
    u16 index;
    if (player == 0)
        return 0;
    if (!D_00A6CC60[0].team)
        func_00939470();
    index = leaguePlayerIndex(player);
    return D_00A6CC60[index].attributes;
}

#endif
