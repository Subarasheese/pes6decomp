/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

extern s32 func_002781A0(s32 side);

void func_002C7B30(s32 side) {
    if (func_002781A0(side))
        D_005E3611[side * sizeof(FormationReviewState)] |= 1;
    else
        D_005E3611[side * sizeof(FormationReviewState)] &= ~1;
}
