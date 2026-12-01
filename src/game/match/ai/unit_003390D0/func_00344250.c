/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_job_message.h"

extern s32 func_0030F240(u8 *slot);
extern void *func_001C48E8(void *dest, s32 fill, u32 bytes);
extern s32 func_00343F30(MatchJob *job);
extern const char D_003E61A8[];
extern void Pes6Job_SetField4(MatchJob *job, MatchJobStep next, const char *context);

s32 func_00344250(MatchJob *job)
{
    u8 slot;

    if (!func_0030F240(&slot))
        return 0;
    func_001C48E8(job->arg, 0, sizeof(job->arg));
    job->arg[2].word = slot;
    Pes6Job_SetField4(job, func_00343F30, D_003E61A8);
    return 1;
}
