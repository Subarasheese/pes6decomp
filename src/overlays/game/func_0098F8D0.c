/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern s32 func_00BDB8B0(const Pes6MatchPlayer *player);
extern s32 func_0098F0C0(const Pes6MatchPlayer *player, u8 side);

s32 func_0098F8D0(u8 team, u8 side)
{
    s32 count = 0;
    s32 i;
    s32 teamOffset = team * 11;
    const Pes6MatchPlayer *player;
    s32 index = teamOffset + 1 != 0xff ? teamOffset % 23 + 1 : 1;

    player = &Pes6MatchPlayers[index];
    for (i = 0; i < 11; ++i, ++player) {
        if (func_00BDB8B0(player) && func_0098F0C0(player, side))
            ++count;
    }
    return (u8)count;
}
