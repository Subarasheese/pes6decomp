/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
#include "pes6/league_fixture_selection.h"
void func_0098FB20(void) {
    LeagueSchedule *schedule = func_00229460();
    s32 i;
    if (!schedule)
        return;
    for (i = 0; i < LEAGUE_SCHEDULE_STAGES; ++i) {
        schedule->stages[i].cycles = 0;
        schedule->stages[i].scoreParts = 0;
        schedule->stages[i].pairs = 0;
        schedule->stages[i].rounds = 0;
        schedule->stages[i].daysPerCycle = 0;
        schedule->stages[i].teams = 0;
    }
    schedule->stageCount = 0;
    for (i = 0; i < (s32)sizeof(schedule->fixtureData32B4); ++i)
        schedule->fixtureData32B4[i] = 0;
    for (i = 0; i < LEAGUE_TEAM_COUNT; ++i) {
        schedule->standings[i].goalsFor = schedule->standings[i].goalsAgainst =
            schedule->standings[i].wins = schedule->standings[i].losses =
                schedule->standings[i].draws = schedule->standings[i].points =
                    schedule->standings[i].winningStreak = schedule->stageSlots[i] = 0;
    }
    schedule->currentTeams[0] = schedule->currentTeams[1] = 0;
    schedule->reserved1362 = 0;
    D_003E7B0C->stage = 0;
}
