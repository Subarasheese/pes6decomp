/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/training_challenge_state.h"

extern s32 D_00CF9D20[TRAINING_CHALLENGE_SLOTS];

s32 *func_00CECC70(s32 slot) {
    if (slot < 0 || slot >= TRAINING_CHALLENGE_SLOTS)
        return 0;
    return &D_00CF9D20[slot];
}
