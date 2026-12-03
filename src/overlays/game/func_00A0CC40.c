/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

s32 func_00A0CC40(s32 side, s32 role) {
    s32 index;
    const Pes6MatchPlayer *player;
    s32 count;
    player = &Pes6MatchPlayers[1];
    index = 0;
    count = 0;
    for (; index < 22; ++index, ++player) {
        if (player->info->active && player->side == side && player->role == role)
            ++count;
    }
    return count;
}
