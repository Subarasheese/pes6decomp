/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_period_state.h"
#include "pes6/match_score_situation.h"

extern s16 func_0030DAF0(s32 side);
extern s32 func_00325C20(s32 event), func_00325C50(s32 event);
static inline u8 evaluateSide(u8 side, s32 event) {
    s32 weighted[2], score[2];
    u8 result;
    if (func_00325C20(event) || func_00325C50(event)) {
        score[0] = func_0030DAF0(0);
        score[1] = func_0030DAF0(1);
        ++score[side];
        weighted[0] = score[0] + 2 * func_0030DA70(0);
        weighted[1] = 2 * score[1] + func_0030DA70(1);
        if (weighted[side] > weighted[side ^ 1])
            result = side;
        else
            result = 0xff;
    } else
        result = 0xff;
    return result;
}
s32 func_00333CE0(MatchPeriodState *state, u8 side, s32 event) {
    if (state->last[side] == 13)
        state->primary = side;
    else
        state->primary = 0xff;
    switch (state->current[side]) {
    case 13:
    case 11:
        state->secondary = side;
        break;
    case 10:
        state->secondary = evaluateSide(side, event);
        break;
    default:
        state->secondary = 0xff;
        break;
    }
    return 1;
}
