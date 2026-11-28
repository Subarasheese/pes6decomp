/* compiler: mwcc-3.0.1b198 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"

MatchEvent *func_00C137F0(void) {
    MatchEventBuffer *buf = &D_00CBFAA0;
    return &buf->entries[buf->count];
}
