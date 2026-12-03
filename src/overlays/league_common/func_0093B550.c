/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_index.h"

u8 *func_0093B550(u16 player) {
    u16 index;
    if (player == 0)
        return 0;
    if (!D_00A6CC60[0].team)
        func_00939470();
    index = leaguePlayerIndex(player);
    return D_00A6CC60[index].attributes;
}