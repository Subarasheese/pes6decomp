/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

s32 func_001BC760(PadEventState *state, s32 enabled)
{
    s32 previous = 0;
    if (state) {
        previous = state->prioritize;
        state->prioritize = enabled == 1;
    }
    return previous;
}
