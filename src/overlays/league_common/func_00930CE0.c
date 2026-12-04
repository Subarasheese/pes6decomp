/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_recovery_periods.h"

s32 func_00930CE0(u16 slot) {
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 index;
    if (!save)
        return 0;
    index = (u16)slot;
    if (index >= LEAGUE_STATUS_SLOTS)
        return 0;
    return recoveryPeriodsForDays(save->players[index].injury.recovery);
}
