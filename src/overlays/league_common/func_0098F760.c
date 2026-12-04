/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
#include "pes6/match_state_team_ids.h"
extern LeagueSchedule *D_003E77B4;
extern u16 Pes6MatchContext[], D_00591BB2[];
extern u16 func_002290D0(u8 slot);
void func_0098F760(u8 home, u8 away) {
    D_003E77B4->currentTeams[0] = home;
    D_003E77B4->currentTeams[1] = away;
    Pes6MatchContext[0] = func_002290D0(home);
    D_00591BB2[0] = func_002290D0(away);
    D_003E77B0->team[0] = func_00229010(home);
    D_003E77B0->team[1] = func_00229010(away);
}
