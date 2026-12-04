/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/match_report_jobs.h"

extern const char D_003E61B0[];
extern s32 func_0030F550(void), func_0031BBE0(s32 priority, void *context, s32 arg);
extern u32 func_00333620(s32 flag, u8 enabled);
extern s32 func_00346280(s32 *out, void *context);
extern s32 func_003465D0(MatchJob *job), func_00346740(MatchJob *job);

s32 func_003468C0(MatchJob *job)
{
    void *context;
    s32 *result;
    MatchReportRoster *roster;

    if (func_0030F550()) {
        context = job->payload[0];
        result = job->payload[3];
        roster = job->payload[2];
        func_00333620(10, 1);
        func_0031BBE0(3, context, 4);
        func_00346280(result, context);
        if (!roster->ready)
            Pes6Job_CopyPayloadOut(Pes6Job_Create(0x8000001C, func_003465D0, job->priority,
                                                  D_003E61B0), job);
        job->arg[0].word = 0;
        job->arg[1].word = 0;
        Pes6Job_SetField4(job, func_00346740, D_003E61B0);
        return 1;
    }
    return 0;
}
