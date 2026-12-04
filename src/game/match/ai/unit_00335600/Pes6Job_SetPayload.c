/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_jobs.h"

extern void *memcpy(void *dest, const void *source, u32 length);

s32 Pes6Job_SetPayload(MatchJob *job, const void *payload)
{
    if (job == 0)
        return 0;
    memcpy(job->payload, payload, sizeof(job->payload));
    return 1;
}
