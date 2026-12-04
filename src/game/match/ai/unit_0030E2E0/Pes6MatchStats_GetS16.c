/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_stats.h"

s32 Pes6MatchStats_GetS16(u8 team, u8 stat)
{
    return D_00CB3300[0][team].signedValues[stat];
}
