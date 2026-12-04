#include "pes6/player_location_job.h"

extern s32 func_00341910(s32 group, s32 first, s32 last), func_00333190(s32 value);
extern void func_00333320(s32 enabled);

s32 PLAYER_GATE_FUNCTION(MatchJob *job) {
    u32 word;
    struct Pes6BitSet set;
    struct Pes6BitSet *setPtr = &set;
    s32 enabled;

    Pes6BitSet_Initialize(setPtr, 1, &word);
    func_003139C0(setPtr, job->arg[0].byte);
    enabled = func_00341910(1, 5, 10) && func_00333190(24000);
    func_00333320(enabled);
    Pes6Job_SendMessage(PLAYER_GATE_MESSAGE_ID, setPtr, 1);
    Pes6Job_SetDone(job);
    return 1;
}
