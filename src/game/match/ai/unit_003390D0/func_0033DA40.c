/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

s32 func_0033DA40(MatchJob *job) {
    struct Pes6BitSet flags;
    u32 storage;
    s32 enabled = job->arg[1].word != 1;
    Pes6BitSet_Initialize(&flags, 2, &storage);
    Pes6BitSet_Write(&flags, 1, enabled);
    Pes6Job_SendMessage(0x36, &flags, 1);
    Pes6Job_SetDone(job);
    return 1;
}
