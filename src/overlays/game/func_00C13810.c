/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"

MatchEvent *func_00C13810(void) {
    MatchEventBuffer *buf = &D_00CBFAA0;
    s32 count = buf->count;
    if (count)
        return buf->entries + (count - 1);
    return NO_EVENT;
}
