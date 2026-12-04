/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_review_state.h"

void func_002C7A90(s32 side, s32 mode, u8 setting, s32 first, s32 second) {
    D_005E3610[side].mode = mode;
    D_005E3610[side].setting = setting;
    if (first)
        D_005E3611[side * sizeof(FormationReviewState)] |= 2;
    else
        D_005E3611[side * sizeof(FormationReviewState)] &= ~2;
    if (second)
        D_005E3611[side * sizeof(FormationReviewState)] |= 4;
    else
        D_005E3611[side * sizeof(FormationReviewState)] &= ~4;
}
