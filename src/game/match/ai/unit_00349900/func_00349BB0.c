/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_jobs.h"

extern s32 func_00333600(s32 index);
extern s32 func_00349930(MatchJob *job), func_00349C70(MatchJob *job);
extern char D_003E6228[];

s32 func_00349BB0(MatchJob *job)
{
    MatchReportRoster *roster = job->payload[1];
    MatchJob *child;
    if (func_00333600(5) != 0) {
        child = Pes6Job_Create(0x80000019, func_00349930, job->priority, D_003E6228);
        child->arg[0].word = roster->player;
        child->arg[1].word = job->arg[1].word;
        Pes6Job_CopyPayloadOut(child, job);
        Pes6Job_SetField4(job, func_00349C70, D_003E6228);
        return 0;
    }
    if (roster->ready != 0) {
        Pes6Job_SetField4(job, func_00349C70, D_003E6228);
        return 1;
    }
    return 0;
}
