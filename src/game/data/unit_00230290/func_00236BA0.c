/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
extern s32 func_00233EF0(u8 team, u8 day);
s32 func_00236BA0(u8 stage, u8 day) {
    LeagueSchedule *schedule = func_00229460();
    u8 first;
    s32 i;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 1;
    if (!schedule)
        return 1;
    if (stage >= LEAGUE_SCHEDULE_STAGES)
        return 1;
    first = func_00236680(stage);
    for (i = 0; i < schedule->stages[(u8)stage].teams; ++i) {
        u8 team = (first + i);
        if ((func_00229010(team) & 255U) != 254) {
            u8 opponent = func_00234580(day, team);
            if (!func_00233EF0(team, day) && (opponent & 255U) != 254 &&
                (func_00229010(opponent) & 255U) != 254)
                return 0;
        }
    }
    return 1;
}
