/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_actors.h"

s32 func_00C15B00(const u8 *events, u8 *actors) {
    s32 count = 0;
    s32 event;

    if (events && actors) {
        for (event = 0; event < MATCH_EVENT_TYPE_COUNT; ++event) {
            if (events[event]) {
                s32 unique = 1;
                u8 actor = (u8)func_00C00D60(event);
                s32 i;
                for (i = 0; i < count; ++i)
                    unique = unique && ((u8)actor != actors[i]);
                if (unique)
                    actors[count++] = actor;
                unique = 1;
                actor = (u8)func_00C00B00(event);
                for (i = 0; i < count; ++i)
                    unique = unique && ((u8)actor != actors[i]);
                if (unique)
                    actors[count++] = actor;
            }
        }
    }
    return count;
}
