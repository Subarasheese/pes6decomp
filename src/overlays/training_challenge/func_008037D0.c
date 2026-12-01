/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_dispatch.h"

extern ChallengeTimedMarker func_00803750;
extern ChallengeTimedMarker func_00803720;
extern ChallengeTimedMarker func_008036F0;
extern ChallengeTimedMarker func_008036C0;
extern ChallengeTimedMarker func_00803690;

void func_008037D0(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   u32 period, s32 index) {
    ChallengeTimedMarker *providers[5] = {
        func_00803750, func_00803720, func_008036F0, func_008036C0, func_00803690
    };

    providers[(u8)difficulty](out, period, index);
}
