/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(12)
#pragma inline_bottom_up off
#include "pes6/league_special_squads.h"

extern s32 func_00B04A90(u16 player);

s32 func_00B04C00(u16 player) {
    if (func_0096E890(player) == 1)
        return func_00B04A90(player);
    if (specialSquadForPlayer(player) != 0xffff)
        return specialSquadPlayerUnlocked(player);
    return 1;
}
