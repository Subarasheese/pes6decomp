/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/league_group_teams.h"

u8 func_002321B0(u8 stage)
{
    LeagueSchedule *schedule = func_00229460();
    s32 group;
    u8 teams;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!schedule)
        return 0;
    if (stage >= LEAGUE_STAGE_GROUPS)
        return 0;
    teams = 0;
    for (group = 0; group < schedule->stageGroups[stage]; ++group)
        teams += leagueGroupTeamCount(stage, (u8)group);
    return teams;
}
