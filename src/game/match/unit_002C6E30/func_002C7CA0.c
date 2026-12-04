/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

void func_002C7CA0(s32 side, u8 mask) {
    D_005E3611[side * sizeof(FormationReviewState)] |= mask;
}
