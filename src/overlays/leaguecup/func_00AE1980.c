/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

extern LeagueSchedule *D_003E77B4;
extern s32 func_00228F20(u8 team);
extern s32 func_00233EF0(u8 team, u8 day);
extern void func_00955680(u8 stage, u8 day, u8 home, u8 away);
extern s32 func_00AE1880(u8 team);

void func_00AE1980(void) {
    LeagueSchedule *schedule;
    s32 round;
    s32 team;
    u8 opponent;
    u8 rounds;
    u8 teams;
    u8 targetMatches;
    u8 day;
    u8 controlledTeams;
    targetMatches = 0;
    schedule = func_00229460();
    if (!schedule)
        return;
    teams = schedule->stages[0].teams;
    day = schedule->stages[0].day;
    rounds = schedule->stages[0].rounds;
    controlledTeams = schedule->stages[0].controlledTeams;
    /* Computer-controlled teams catch up to the average played by controlled teams. */
    if (controlledTeams > 0)
        targetMatches =
            D_003E77B4->stages[D_003E77B4->selectedStage].controlledAppearances / controlledTeams;
    if (day < rounds) {
        for (team = 0; team < teams; ++team) {
            if ((u8)func_00228F20(team) <= 0 && func_00AE1880(team) < targetMatches) {
                for (round = 0; round < rounds; ++round) {
                    opponent = func_00234580(round, team);
                    if (func_00AE1880(opponent) < targetMatches &&
                        func_00233EF0(team, round) == 0 && opponent != 0xfe &&
                        (u8)func_00228F20(opponent) == 0) {
                        func_00955680(0, round, team, opponent);
                        break;
                    }
                }
            }
        }
    }
}
