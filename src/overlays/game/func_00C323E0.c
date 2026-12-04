/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_review_state.h"

extern s32 func_00C325A0(FormationReviewState *state);

void func_00C323E0(s32 side) {
    if (func_00C325A0(func_002C7D80(side)))
        func_00C32430(func_002C7D80(side));
}
