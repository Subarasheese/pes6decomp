/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern s32 func_00AFBA70(u8 id);

s32 func_00990900(const Pes6MatchPlayer *actor, u32 distanceSquared)
{
    s32 count = 0, i;
    const Pes6MatchPlayer *player;
    s32 start;

    if ((u8)func_00AFBA70(actor->id) != 0xff)
        start = (u8)func_00AFBA70(actor->id) % 23;
    else
        start = 1;

    player = &Pes6MatchPlayers[start];
    for (i = 0; i < 11; ++i, ++player) {
        if (player->info->active && actor->distanceSquaredTo[player->id] < distanceSquared)
            ++count;
    }
    return (u8)count;
}
