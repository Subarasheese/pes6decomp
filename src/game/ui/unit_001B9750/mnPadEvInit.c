/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

static inline void storePadEventKey(s16 key)
{
    func_001BC540()->scheduled[func_001BC540()->scheduledCount++] = key;
}

static inline s32 queueSinglePadEvent(s32 kind, s32 button, s32 port)
{
    s32 queued = 0;
    if (kind < PAD_EVENT_KINDS) {
        s16 key = padEventKey(port, button, kind);
        storePadEventKey(key);
        queued = 1;
    }
    return queued;
}

s32 mnPadEvInit(void *work)
{
    PadEventState *state = work;
    s32 queued;
    if (state->singleEvent) {
        queued = queueSinglePadEvent(state->kind, state->button, state->port);
        state->singleEvent = 0;
    } else
        queued = func_001BC8D0(state);
    if (queued == 1)
        func_001BA4A0(func_001BC540());
    else
        func_001BAD60();
    return 0;
}
