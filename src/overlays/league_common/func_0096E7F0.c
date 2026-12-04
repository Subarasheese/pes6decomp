/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(12)
#pragma inline_bottom_up off
#include "pes6/league_special_squads.h"
s32 func_0096E7F0(u16 player) {
    u16 team = specialSquadForPlayer(player);
    if (team == 0xffff)
        return 0;
    return 1;
}
