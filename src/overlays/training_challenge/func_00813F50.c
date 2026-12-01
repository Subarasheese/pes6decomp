/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_dispatch.h"

extern ChallengeCourseMarker func_00813EB0;
extern ChallengeCourseMarker func_00813E10;
extern ChallengeCourseMarker func_00813D70;
extern ChallengeCourseMarker func_00813CD0;
extern ChallengeCourseMarker func_00813C30;

void func_00813F50(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   void *course, s32 index) {
    ChallengeCourseMarker *providers[5] = {
        func_00813EB0, func_00813E10, func_00813D70, func_00813CD0, func_00813C30
    };

    providers[(u8)difficulty](out, course, index);
}
