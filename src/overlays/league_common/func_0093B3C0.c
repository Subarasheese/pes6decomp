/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_index.h"

LeagueTransferSlot *func_0093B3C0(u16 player) {
    u16 index;
    if (player == 0)
        return 0;
    index = leaguePlayerIndex(player);
    return D_00A67DA0[index];
}