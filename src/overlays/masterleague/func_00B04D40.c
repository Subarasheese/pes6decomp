/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_special_squads.h"

s32 func_00B04D40(u16 player) {
    u16 team = specialSquadForPlayer(player);
    if (team == 0xffff)
        return 1;
    return func_00984740(team) == 1;
}
