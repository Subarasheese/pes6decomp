/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

extern u8 *func_002CA180(s32 side);
extern s32 func_00C2CAC0(FormationReviewState *state, u8 *settings, s32 filter, s32 *score);

s32 func_00C2CBD0(s32 side, s32 filter) {
    s32 score;
    FormationReviewState *state = func_002C7D80(side);
    return func_00C2CAC0(state, func_002CA180(side), filter, &score);
}
