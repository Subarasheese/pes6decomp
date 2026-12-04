/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"

s32 func_0036C170(MatchJob *job) {
    struct Pes6BitSet flags;
    u32 storage;
    struct Pes6BitSet *bits = &flags;
    MatchScoreEvent *sequence;
    s32 status;
    Pes6BitSet_Initialize(bits, 1, &storage);
    sequence = job->payload[0];
    status = highlightPlaybackStatus(sequence->match.clip, sequence->playbackIndex);
    Pes6BitSet_Write(bits, 0, status == 3 && sequence->kind == 1);
    Pes6Job_SendMessage(0xb8, bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
