/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_job_message.h"

extern s32 func_00C7B820(void);
extern s32 func_00332FA0(void);
extern s8 D_003E9F84;

s32 func_00350250(MatchJob *job)
{
    if (func_00C7B820() || func_00332FA0())
        return 0;
    D_003E9F84 = 0;
    Pes6Job_SetDone(job);
    return 1;
}
