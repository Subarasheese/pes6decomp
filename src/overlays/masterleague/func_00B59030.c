/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/master_league_team_status.h"

s32 func_00B59030(s32 team)
{
    if ((s8)(u8)func_00B569A0(team) == 0 && (s8)(u8)func_00B56910(team) == 1)
        return 1;
    return 0;
}
