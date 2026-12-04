/* compiler: mwcc-3.0.3 */
#include "pes6/match_score_event.h"

s32 func_0036BDE0(MatchJob *job) {
    u32 storage[8];
    struct Pes6BitSet bits;
    MatchScoreEvent *event;
    Pes6BitSet_Initialize(&bits, 0x8b, storage);
    event = job->payload[0];
    func_0036BBD0(&bits, job, event);
    func_0036B990(&bits, job, event);
    Pes6Job_SendMessage(0x92, &bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
