/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

void func_00B00970(Pes6PlayerFieldState *state, s32 delta)
{
    s32 remaining = state->field1C;

    if (remaining <= delta) {
        state->field1C = 0;
        return;
    }
    state->field1C = remaining - delta;
}
