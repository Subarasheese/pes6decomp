/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"

u16 func_0094B510(void) {
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 i;
    if (!save)
        return LEAGUE_STATUS_SLOTS;
    for (i = 0; i < LEAGUE_STATUS_SLOTS; ++i) {
        if (func_00230410() == 1) {
            if (save->players[i].player == 0)
                return i;
        } else if (save->players[i].player == 0 && save->players[i].team == 0xff)
            return i;
    }
    return LEAGUE_STATUS_SLOTS;
}
