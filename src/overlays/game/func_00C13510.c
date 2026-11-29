/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"
MatchEvent *func_00C13510(MatchEvent *event, const u8 *kinds, s32 count) {
    if (event != NO_EVENT && kinds) {
        MatchEventBuffer *buf = &D_00CBFAA0;
        MatchEvent *limit = &buf->entries[buf->count];
        for (++event; event < limit; ++event) {
            u8 kind = event->kind;
            s32 i = count;
            while (i) {
                --i;
                if (kind == kinds[i])
                    goto nextRecord;
            }
            return event;
        nextRecord:
            continue;
        }
    }
    return NO_EVENT;
}