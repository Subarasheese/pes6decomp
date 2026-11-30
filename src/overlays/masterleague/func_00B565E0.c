/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_selection.h"

void func_00B565E0(s8 value)
{
    MasterLeagueTeamChoices *choices = masterLeagueTeamChoices();
    if (choices != 0)
        choices->field21 = value;
}
