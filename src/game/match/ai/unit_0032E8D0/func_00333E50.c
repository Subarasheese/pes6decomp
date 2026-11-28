/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_state.h"
#include "pes6/match_result.h"

s32 func_00333E50(MatchPeriodState *state) {
    state->scoreless[0] = !func_0030DAF0(0);
    state->scoreless[1] = !func_0030DAF0(1);
    return 1;
}
