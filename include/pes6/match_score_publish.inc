#include "pes6/match_score_report.h"

s32 SCORE_REPORT_FUNCTION(MatchJob *job) {
    struct Pes6BitSet flags;
    u32 storage[SCORE_REPORT_BITS];
    Pes6BitSet_Initialize(&flags, SCORE_REPORT_BITS, storage);
    SCORE_REPORT_FLAGS(&flags, job, (u8)Pes6Job_GetArg(job, 0));
    Pes6Job_SendMessage(SCORE_REPORT_MESSAGE, &flags, 1);
    Pes6Job_SetDone(job);
    return 1;
}
