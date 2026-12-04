/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

s32 func_002C7D00(s32 side) {
    return (D_005E3611[side * sizeof(FormationReviewState)] & 2) != 0;
}
