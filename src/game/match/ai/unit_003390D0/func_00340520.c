/* compiler: mwcc-3.0.1b210 */
#pragma opt_rebuildconditionals off
#include "pes6/match_report_jobs.h"

extern s32 func_0033FF70(MatchJob *job);
extern s32 func_00341910(s32, s32, s32);
extern char D_003E6028[];
extern s8 D_003E9F3C;

s32 func_00340520(const void *payload)
{
    s8 enabled;
    Pes6Job_SetPayload(Pes6Job_Create(3, func_0033FF70, 2, D_003E6028), payload);
    if (func_00341910(1, 5, 10) != 0)
        enabled = 0;
    else
        enabled = 1;
    D_003E9F3C = enabled;
    return 1;
}
