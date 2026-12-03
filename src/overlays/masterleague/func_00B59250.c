/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_status.h"

s32 func_00B59250(s32 team)
{
    if (masterLeagueOptionAvailable(0) == 0)
        return 0;
    return (s8)(u8)func_00B56910(team) == 1;
}
