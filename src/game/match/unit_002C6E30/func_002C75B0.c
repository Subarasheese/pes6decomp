/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

void func_002C75B0(void) {
    s32 i;
    FormationReviewState *state;
    for (i = 0, state = D_005E3610; i < 2; i++, state++)
        func_002C7630(state, i);
}
