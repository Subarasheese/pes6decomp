/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

static inline s32 pitchDistance(s32 distance)
{
    return distance > 0 ? distance : -distance;
}

s32 func_00990750(u8 team, u32 range, f32 x, f32 z)
{
    s32 i, count;
    const Pes6MatchPlayer *player;
    s32 teamOffset = team * 11;
    s32 index;

    if (teamOffset + 1 != 0xff)
        index = teamOffset % 23 + 1;
    else
        index = 1;

    player = &Pes6MatchPlayers[index];
    i = 0;
    count = 0;
    for (; i < 11; ++i, ++player) {
        if (player->info->active &&
            (u32)pitchDistance((s32)(x - player->x)) < range &&
            (u32)pitchDistance((s32)(z - player->z)) < range)
            ++count;
    }
    return (u8)count;
}
