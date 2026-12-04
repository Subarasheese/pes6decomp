/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

void func_002C7600(FormationReviewState *state, s32 side) {
    state->flags = 0;
    state->mode = 0;
    state->setting = 0;
    func_002C7630(state, side);
}
