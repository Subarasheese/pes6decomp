/* compiler: mwcc-3.0.1b210 */
#include "pes6/challenge_callbacks.h"
extern u16 D_00829822[];
extern u8 D_00591BE4[];

s32 func_00803B80(ChallengeExercise *exercise, void *entry, void *state) {
    if (D_00829822[0] < D_00591BE4[0] * 4)
        return func_00803C30(exercise, entry, state);
    return 1;
}
