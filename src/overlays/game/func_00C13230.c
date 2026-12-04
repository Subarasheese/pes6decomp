/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_buffer.h"

static inline s32 distanceBetweenEvents(const MatchEvent *last, const MatchEvent *first) {
    if (last != NO_EVENT && first != NO_EVENT)
        return ((const u8 *)last - (const u8 *)first) / (s32)sizeof(MatchEvent);
    return 0;
}

s32 func_00C13230(MatchEvent *event) {
    s32 result = -1;
    if (event != NO_EVENT) {
        MatchEventBuffer *buffer = &D_00CBFAA0;
        MatchEvent *first = buffer->entries;
        result = distanceBetweenEvents(event, first);
    }
    return result;
}
