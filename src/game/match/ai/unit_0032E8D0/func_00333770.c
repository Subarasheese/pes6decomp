/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_period_state.h"

extern s32 Pes6MatchContext_GetHalf(void);
s32 func_00333770(MatchPeriodState *state, u8 side, s16 time) {
    if (state->primarySide == 0xff) {
        if (state->primary == side) {
            state->primarySide = side;
            ++state->counts[side];
        }
    } else if (state->primarySide == (side ^ 1)) {
        if (state->last[side] == 13)
            state->primarySide = 0xff;
    }
    if (state->secondarySide == 0xff) {
        if (state->secondary == side) {
            state->secondarySide = side;
            state->clock = time;
            state->half = Pes6MatchContext_GetHalf();
        }
    } else {
        switch (state->current[side]) {
        case 11:
        case 13:
            if (state->secondarySide == (side ^ 1)) {
                state->secondarySide = 0xff;
                state->half = 6;
                state->clock = 0;
            }
        }
    }
    return 1;
}
