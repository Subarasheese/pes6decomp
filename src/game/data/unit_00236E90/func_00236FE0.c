/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

void func_00236FE0(void) {
    LeagueSchedule *schedule = func_00229460();
    s32 i;
    if (Pes6SaveData_IsUnavailable() != 1 && schedule) {
        for (i = 0; i < LEAGUE_TEAM_COUNT; ++i) {
            schedule->standings[i].goalsFor = 0;
            schedule->standings[i].goalsAgainst = 0;
            schedule->standings[i].wins = 0;
            schedule->standings[i].losses = 0;
            schedule->standings[i].draws = 0;
            schedule->standings[i].points = 0;
        }
        for (i = 0; i < (s32)sizeof(schedule->fixtureData2974); ++i)
            schedule->fixtureData2974[i] = 0;
        for (i = 0; i < (s32)sizeof(schedule->fixtureData32B4); ++i)
            schedule->fixtureData32B4[i] = 0;
    }
}
