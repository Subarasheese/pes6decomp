/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"
MatchEvent *func_00C13400(MatchEvent *event) {
    MatchEvent *found = NO_EVENT;
    if (event != found) {
        u8 player = event->player;
        MatchEventBuffer *buf = &D_00CBFAA0;
        MatchEvent *limit = &buf->entries[buf->count];
        for (++event; event < limit; ++event) {
            u8 candidate = event->player;
            if (candidate != 0xff && candidate != (u8)player)
                return event;
        }
    }
    return found;
}