/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_jobs.h"

extern const char D_003E61B0[];

s32 func_003469A0(const void *payload)
{
    MatchJob *job = Pes6Job_Create(6, func_003468C0, 3, D_003E61B0);
    Pes6Job_SetPayload(job, payload);
    return 1;
}
