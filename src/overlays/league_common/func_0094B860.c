/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_status_cleanup.h"
#include "pes6/league_stage_limits.h"

extern s32 func_00226710(void);

s32 func_0094B860(u16 slot) {
    s32 clear = 1, i;
    LeagueStatusList *save = leaguePlayerStatusList();
    if (!save)
        return 0;
    if (save->players[slot].injury.recovery == 0 && save->players[slot].injury.followup == 0)
        func_00931150(&save->players[slot].injury);
    else
        clear = 0;
    for (i = 0; i < LEAGUE_STATUS_GROUPS; ++i) {
        if (!save->players[slot].stage[i].active && save->players[slot].stage[i].first == 0 &&
            save->players[slot].stage[i].second == 0 && save->players[slot].stage[i].delay == 0 &&
            !save->players[slot].stage[i].count)
            func_00986B90(&save->players[slot].stage[i], func_00226710());
        else
            clear = 0;
    }
    if (clear == 1) {
        save = leaguePlayerStatusList();
        if (save)
            clearLeaguePlayerRecord(save, (u8)slot);
    }
    return clear;
}
