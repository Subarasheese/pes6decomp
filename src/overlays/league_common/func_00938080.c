/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_values.h"

u8 func_00938080(u16 player) {
    if (player > LEAGUE_RATING_LOOKUP_LIMIT - 1)
        return 1;
    return D_00A64590[player].storedAbility;
}
