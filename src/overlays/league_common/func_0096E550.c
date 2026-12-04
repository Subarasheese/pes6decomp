/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_restrictions.h"
s32 func_0096E550(u16 player) {
    s32 id;
    s32 i;
    const LeaguePlayerRestriction *rule;
    if (D_00591C09[0] != 14)
        return 1;
    id = (u16)player;
    if (id == 0)
        return 1;
    for (i = 0; D_009C0190[i].selectionPlayer; ++i) {
        if (id == D_009C0190[i].selectionPlayer)
            return 0;
    }
    return 1;
}
