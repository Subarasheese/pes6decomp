/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_job_message.h"

extern MatchJob *Pes6Job_Create(u32 id, MatchJobStep step, s32 priority, const char *name);
extern void Pes6Job_CopyPayloadOut(MatchJob *child, MatchJob *parent);
extern void Pes6Job_SetField4(MatchJob *job, MatchJobStep step, const char *name);
extern s32 func_0031B000(MatchJob *job);
extern s32 func_0031B0E0(MatchJob *job);
extern const char D_003E1510[];

s32 func_0031B1A0(MatchJob *job)
{
    MatchReportRoster *roster = job->payload[2];
    u8 *command = job->payload[0];

    if (!roster->ready)
        return 0;
    if (*command == roster->player) {
        MatchJob *child = Pes6Job_Create(0x80000005U, func_0031B000, 9, D_003E1510);
        Pes6Job_CopyPayloadOut(child, job);
    }
    Pes6Job_SetField4(job, func_0031B0E0, D_003E1510);
    return 0;
}
