/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_status.h"

s32 func_00B569A0(s32 team)
{
    MasterLeagueTeamFlag *flag = masterLeagueFlagForTeam(team);
    s32 value;

    if (flag == 0)
        value = 0;
    else
        value = flag->second;
    return value;
}
