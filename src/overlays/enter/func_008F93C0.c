/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_job_message.h"

extern s32 func_00335390(void);

s32 func_008F93C0(MatchJob *job)
{
    u32 storage;
    struct Pes6BitSet flags;

    Pes6BitSet_Initialize(&flags, 3, &storage);
    Pes6BitSet_Write(&flags, 0, func_00335390());
    Pes6Job_SendMessage(0xa0, &flags, 1);
    Pes6Job_SetDone(job);
    return 1;
}
