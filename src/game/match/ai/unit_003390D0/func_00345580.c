/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_report_jobs.h"
#include "pes6/match_period_message.h"
extern const char D_003E61B0[];

s32 func_00345580(MatchJob *job) {
    MatchReportRoster *roster = job->payload[0];
    void *period = job->payload[2];
    if (!Pes6Job_GetArg(job, 0)) {
        Pes6Job_CopyPayloadOut(Pes6Job_Create(0x80000047, func_00345670, job->priority, D_003E61B0),
                               job);
        Pes6Job_SetArg(job, 0, 1);
    }
    if (!roster->ready)
        return 0;
    if (!Pes6MatchContext_GetHalf() && func_003336F0(period)) {
        Pes6Job_SetField4(job, func_00345500, D_003E61B0);
    } else
        Pes6Job_SetDone(job);
    return 1;
}
