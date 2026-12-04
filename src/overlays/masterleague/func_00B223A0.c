/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_league_team_selection.h"
void func_00B223A0(s32 value) {
    MasterLeagueTeamSelection *menu = func_00994760();
    if (menu)
        menu->transferSpending += value;
}
