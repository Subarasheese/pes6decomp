/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

s32 func_00233EF0(u8 team, u8 day) {
    LeagueSchedule *schedule = func_00229460();
    u8 cycle, offset, first, group;
    s32 i;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!schedule)
        return 0;
    if (func_00234580(day, team) == 0xfe) {
        func_002343F0(team, day, 1);
        return 1;
    }
    group = func_00234E00(team);
    cycle = day / schedule->stages[group].daysPerCycle;
    first = func_00236680(group);
    i = 0;
    offset = 0;
    for (; i < group && i < LEAGUE_SCHEDULE_STAGES; ++i)
        offset += (u8)(schedule->stages[i].cycles * schedule->stages[i].teams);
    offset += (u8)(team - first + cycle * schedule->stages[group].teams);
    if (schedule->playedDays[offset] & (1U << (day % schedule->stages[group].daysPerCycle)))
        return 1;
    return 0;
}
