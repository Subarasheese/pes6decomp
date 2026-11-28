/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_period_state.h"

s32 func_00333FC0(MatchPeriodState *state, const s16 position[2], u8 side, s16 time) {
    switch (state->current[side]) {
    case 15:
        state->position[0] = position[0];
        state->position[1] = position[1];
        state->time = time;
        break;
    case 16:
        if (state->previous[side] != 15) {
            state->position[0] = position[0];
            state->position[1] = position[1];
            state->time = time;
        }
        break;
    }
    return 1;
}
