/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_dispatch.h"

extern ChallengeTimedMarker func_0080A740;
extern ChallengeTimedMarker func_0080A710;
extern ChallengeTimedMarker func_0080A6E0;
extern ChallengeTimedMarker func_0080A6B0;
extern ChallengeTimedMarker func_0080A680;

void func_0080A770(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   u32 period, s32 index) {
    ChallengeTimedMarker *providers[5] = {
        func_0080A740, func_0080A710, func_0080A6E0, func_0080A6B0, func_0080A680
    };

    providers[(u8)difficulty](out, period, index);
}
