/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_marker_dispatch.h"

typedef void ExerciseMarker(ChallengePoint *, struct ChallengeExercise *, u32, s32);

extern ExerciseMarker func_00808EE0;
extern ExerciseMarker func_00808E30;
extern ExerciseMarker func_00808D80;
extern ExerciseMarker func_00808CD0;
extern ExerciseMarker func_00808C20;

void func_00808F90(ChallengePoint *out, struct ChallengeExercise *exercise, s32 difficulty,
                   u32 period, s32 index) {
    ExerciseMarker *providers[5] = {
        func_00808EE0, func_00808E30, func_00808D80, func_00808CD0, func_00808C20
    };

    providers[(u8)difficulty](out, exercise, period, index);
}
