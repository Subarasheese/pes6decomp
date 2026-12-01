/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

void func_002343F0(u8 team, u8 day, u8 played) {
    LeagueSchedule *schedule = func_00229460();
    u8 cycle, offset, first, group, daysPerCycle;
    s32 i;
    if (Pes6SaveData_IsUnavailable() == 1)
        return;
    if (!schedule)
        return;
    group = func_00234E00(team);
    daysPerCycle = schedule->stages[group].daysPerCycle;
    cycle = day / daysPerCycle;
    first = func_00236680(group);
    i = 0;
    offset = 0;
    for (; i < group && i < LEAGUE_SCHEDULE_STAGES; ++i)
        offset += (u8)(schedule->stages[i].cycles * schedule->stages[i].teams);
    offset += (u8)(team - first + schedule->stages[group].teams * cycle);
    if (played == 1)
        schedule->playedDays[offset] |= 1U << (day % daysPerCycle);
    else
        schedule->playedDays[offset] &= ~(1U << (day % daysPerCycle));
}
