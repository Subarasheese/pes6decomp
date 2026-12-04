/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_index.h"

u8 func_00938F10(u16 player) {
    u16 index;
    if (player == 0)
        return 0xff;
    if (player >= 6000 && player < 0x18f7)
        return 0xff;
    if (func_0096F7D0(player) == 1)
        return 0xff;
    if (!D_00A6CC60[0].team)
        func_00939470();
    index = leaguePlayerIndex(player);
    return D_00A6CC60[index].team;
}