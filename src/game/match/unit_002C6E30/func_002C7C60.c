/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

void func_002C7C60(s32 side, u32 mask) {
    D_005E3611[side * sizeof(FormationReviewState)] &= ~(u8)mask;
}
