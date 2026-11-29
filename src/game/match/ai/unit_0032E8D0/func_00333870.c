/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_state.h"

s32 func_00333870(MatchPeriodState *state, s16 time, s32 secondary, s32 side) {
    if (state->current[0] == 13) {
        if (secondary == 0) {
            ++state->eventsBySide[side];
            state->lastEventTime = time;
        }
        state->position[0] = -1;
        state->position[1] = -1;
        state->time = 0;
    }
    return 1;
}
