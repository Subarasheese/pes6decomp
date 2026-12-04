#include "pes6/match_period_flags.h"

s32 PERIOD_PUBLISH_FUNCTION(MatchJob *job) {
    struct Pes6BitSet set;
    u32 words[MATCH_PERIOD_FLAG_WORDS];
    s32 side;

    Pes6BitSet_Initialize(&set, MATCH_PERIOD_FLAG_COUNT, words);
    side = (u8)Pes6Job_GetArg(job, 0);
    func_00313A20(&set, side, (u8)func_0030E5B0());
    PERIOD_WRITE_FLAGS(&set, job);
    Pes6Job_SendMessage(PERIOD_MESSAGE_ID, &set, 1);
    Pes6Job_SetDone(job);
    return 1;
}
