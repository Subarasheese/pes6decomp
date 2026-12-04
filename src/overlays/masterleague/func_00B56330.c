/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_status.h"
static inline void clearEntryTeamId(s32 team) {
    s32 index = (u16)team;
    MasterLeagueFlagSave *save;
    if (index < MASTER_LEAGUE_FLAG_COUNT) {
        save = Pes6SaveData_GetBlockE970();
        if (save) {
            if (index < MASTER_LEAGUE_PRIMARY_TEAMS)
                save->layout.primaryIds[(u16)index] = 0;
            else
                save->layout.extraIds[index - MASTER_LEAGUE_PRIMARY_TEAMS] = 0;
        }
    }
}

void func_00B56330(void) {
    s32 i;
    for (i = 0; i < MASTER_LEAGUE_FLAG_COUNT; ++i) {
        clearEntryTeamId((u16)i);
    }
    for (i = 0; i < MASTER_LEAGUE_FLAG_COUNT; ++i) {
        s32 idx = i & 65535U;
        MasterLeagueTeamFlag *flag = masterLeagueFlagForTeam(idx);
        if (flag)
            flag->second = 0;
    }
    for (i = 0; i < MASTER_LEAGUE_FLAG_COUNT; ++i) {
        s32 idx = i & 65535U;
        MasterLeagueTeamFlag *flag = masterLeagueFlagForTeam(idx);
        if (flag)
            flag->first = 0;
    }
    for (i = 0; i < MASTER_LEAGUE_FLAG_COUNT; ++i) {
        s32 idx = i & 65535U;
        MasterLeagueTeamFlag *flag = masterLeagueFlagForTeam(idx);
        if (flag)
            flag->third = 0;
    }
}
