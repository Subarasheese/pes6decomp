/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_dispatch.h"

extern ChallengeCourseMarker func_00804D10;
extern ChallengeCourseMarker func_00804C80;
extern ChallengeCourseMarker func_00804BF0;
extern ChallengeCourseMarker func_00804B60;
extern ChallengeCourseMarker func_00804AD0;

void func_00804DA0(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   void *course, s32 index) {
    ChallengeCourseMarker *providers[5] = {
        func_00804D10, func_00804C80, func_00804BF0, func_00804B60, func_00804AD0
    };

    providers[(u8)difficulty](out, course, index);
}
