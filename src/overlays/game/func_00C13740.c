/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"
MatchEvent *func_00C13740(MatchEvent *event, u8 which) {
    if (event != NO_EVENT) {
        MatchEventBuffer *buf = &D_00CBFAA0;
        MatchEvent *limit = &buf->entries[buf->count];
        for (++event; event < limit; ++event) {
            u8 kind = event->kind;
            if (kind == which)
                return event;
        }
    }
    return NO_EVENT;
}