/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_selection.h"
MasterSeasonStat (*func_00AFEB70(void))[5] {
    void *leaders = func_00994760();
    if (!leaders) {
        leaders = 0;
        return leaders;
    }
    leaders = ((MasterLeagueTeamSelection *)leaders)->byPosition;
    return leaders;
}
