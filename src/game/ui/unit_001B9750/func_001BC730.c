/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

void func_001BC730(PadEventState *state, s32 port, s32 kind, s32 button)
{
    if (state) {
        state->singleEvent = 1;
        state->port = port;
        state->kind = kind;
        state->button = button;
    }
}
