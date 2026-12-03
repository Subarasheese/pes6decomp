/* compiler: mwcc-3.0.1b151 */
#include "pes6/master_league_team_selection.h"

u8 func_00B56720(s32 team)
{
    MasterLeagueTeamEntry *entry = masterLeagueSelectedTeam(team);
    u8 value;

    if (entry == 0)
        value = 0;
    else
        value = entry->field10;
    return value;
}
