/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern Pes6MatchPlayer *func_0098EC40(s32 side);
extern s32 func_00BDB8B0(Pes6MatchPlayer *player);

s32 func_00910CF0(u8 threshold)
{
    Pes6MatchPlayer *player;
    s32 i, count = 0;
    player = func_0098EC40(0);
    for (i = 0; i < 10; ++i, ++player) {
        if (func_00BDB8B0(player) && player->field1D4 >= threshold)
            ++count;
    }
    return (u8)count;
}
