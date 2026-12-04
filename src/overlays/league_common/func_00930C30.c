/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_recovery_periods.h"

s32 func_00930C30(u16 player, u8 team) {
    u16 slot = func_0094B600(player, team) & 65535U;
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 index;
    if (!save)
        return 0;
    index = (u16)slot;
    if (index >= LEAGUE_STATUS_SLOTS)
        return 0;
    return (u8)recoveryPeriodsForDays(save->players[index].injury.recovery);
}
