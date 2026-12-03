/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

extern s32 func_00233EF0(u8 team, u8 day);

s32 func_00AE1880(u8 team) {
    LeagueSchedule *schedule = func_00229460();
    u8 rounds;
    s32 day, played;
    if (!schedule)
        return 0xff;
    if (team == 0xfe)
        return 0xff;
    rounds = schedule->stages[0].rounds;
    day = 0;
    played = 0;
    for (; day < rounds; ++day) {
        u8 opponent = func_00234580(day, team);
        if (func_00233EF0(team, day) == 1 && opponent != 0xfe)
            ++played;
    }
    return played;
}
