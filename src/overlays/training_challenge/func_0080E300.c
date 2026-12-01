/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_dispatch.h"

extern ChallengeTimedMarker func_0080E2D0;
extern ChallengeTimedMarker func_0080E2A0;
extern ChallengeTimedMarker func_0080E270;
extern ChallengeTimedMarker func_0080E240;
extern ChallengeTimedMarker func_0080E210;

void func_0080E300(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   u32 period, s32 index) {
    ChallengeTimedMarker *providers[5] = {
        func_0080E2D0, func_0080E2A0, func_0080E270, func_0080E240, func_0080E210
    };

    providers[(u8)difficulty](out, period, index);
}
