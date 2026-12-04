/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_challenge_state.h"

s32 func_00827C60(void) {
    TrainingChallengeState *state = func_00CDCD70();
    if (!(state == 0))
        return *func_00CECC70(state->slot);
    return 0;
}
