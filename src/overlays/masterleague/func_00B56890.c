/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_selection.h"

u8 func_00B56890(void)
{
    MasterLeagueTeamChoices *choices = masterLeagueTeamChoices();
    u8 value;

    if (choices == 0)
        value = 0;
    else
        value = choices->field21;
    return value;
}
