/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_buffer.h"
#include "pes6/match_event_statistics.h"

extern u8 D_00CB3410[];
static inline s32 hasDetailFlags(u8 kind) {
    s32 i;
    for (i = 0; i < 2; ++i) {
        if (D_00CB3410[i] == kind)
            return 1;
    }
    return 0;
}

static inline MatchEventDetails *eventDetails(MatchEvent *event) {
    if (event != NO_EVENT)
        return (MatchEventDetails *)&D_00CBFAA0.data[event->stamp];
    return 0;
}

s32 func_00C12860(MatchEvent *event) {
    u8 kind = event->kind;
    if (hasDetailFlags(kind) && (eventDetails(event)->flags & 3))
        return 1;
    return kind == 2 || kind == 33;
}
