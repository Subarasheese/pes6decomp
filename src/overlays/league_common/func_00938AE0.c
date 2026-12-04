/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(16)
#include "pes6/league_player_attributes.h"

s32 func_00938AE0(u16 player) {
    u8 *attributes = leaguePlayerAttributes(player);
    if (!attributes)
        return 0;
    return *attributes & 15;
}
