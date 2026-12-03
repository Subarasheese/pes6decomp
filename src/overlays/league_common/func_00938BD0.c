/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_index.h"

void func_00938BD0(u16 player) {
    u16 index;
    if (player != 0) {
        if (!D_00A6CC60[0].team)
            func_00939470();
        index = leaguePlayerIndex(player);
        D_00A6CC60[index].team = 0xff;
    }
}