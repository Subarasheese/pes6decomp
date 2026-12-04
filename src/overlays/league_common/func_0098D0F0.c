/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
#include "pes6/match_state_team_ids.h"
extern LeagueSchedule *D_003E77B4;
void func_0098D0F0(void) {
    u8 stage = D_003E77B4->selectedStage;
    u8 first = func_00236680(stage);
    s32 i;
    for (i = 0; i < D_003E77B4->stages[stage].entryCount; ++i) {
        s32 team = ((u8)first) + i;
        if (D_003E77B0->team[0] == (func_00229010(team) & 255U))
            D_003E77B4->currentTeams[0] = team;
        else if (D_003E77B0->team[1] == (func_00229010(team) & 255U))
            D_003E77B4->currentTeams[1] = team;
    }
}
