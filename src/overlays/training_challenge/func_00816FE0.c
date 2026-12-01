/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_dispatch.h"

extern ChallengeTimedMarker func_00816EB0;
extern ChallengeTimedMarker func_00816D80;
extern ChallengeTimedMarker func_00816C50;
extern ChallengeTimedMarker func_00816B20;
extern ChallengeTimedMarker func_008169F0;

void func_00816FE0(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   u32 period, s32 index) {
    ChallengeTimedMarker *providers[5] = {
        func_00816EB0, func_00816D80, func_00816C50, func_00816B20, func_008169F0
    };

    providers[(u8)difficulty](out, period, index);
}
