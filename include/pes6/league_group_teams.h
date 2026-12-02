#ifndef PES6_LEAGUE_GROUP_TEAMS_H
#define PES6_LEAGUE_GROUP_TEAMS_H

#include "pes6/league_fixture_schedule.h"

#ifdef LEAGUE_GROUP_TEAMS_FUNCTION
u8 LEAGUE_GROUP_TEAMS_FUNCTION(u8 stage, u8 group)
#else
static inline u8 leagueGroupTeamCount(u8 stage, u8 group)
#endif
{
    LeagueSchedule *schedule = func_00229460();
    s32 i;
    u8 index;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!schedule)
        return 0;
    index = 0;
    for (i = 0; i < stage; ++i)
        index += schedule->stageGroups[i];
    index += group;
    return schedule->stages[index].teams;
}

#endif
