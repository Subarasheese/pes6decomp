/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

s32 func_00B704F0(s32 group, s32 playerId) {
    const Pes6MatchPlayer *player;
    s32 i, count = 0;
    if (playerId < 13) {
        player = &Pes6MatchPlayers[2];
        for (i = 2; i <= 11; ++i, ++player) {
            if ((player->positioningFlags & 4) && player->positionGroup == group)
                ++count;
        }
    } else {
        player = &Pes6MatchPlayers[13];
        for (i = 13; i <= 22; ++i, ++player) {
            if ((player->positioningFlags & 4) && player->positionGroup == group)
                ++count;
        }
    }
    return count;
}
