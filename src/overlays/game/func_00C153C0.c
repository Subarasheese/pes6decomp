/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_actors.h"

s32 func_00C153C0(const u8 *events, s32 first, s32 second, const u8 *types, u32 count) {
    s32 found = 0;
    if (events) {
        if (types) {
            u32 i;
            for (i = 0; i < count; ++i) {
                s32 event = types[i];
                if (events[event] &&
                    ((u8)first == MATCH_EVENT_ANY_ACTOR || (u8)first == firstEventActor(event)) &&
                    ((u8)second == MATCH_EVENT_ANY_ACTOR ||
                     (u8)second == secondEventActor(event))) {
                    found = 1;
                    break;
                }
            }
        } else {
            s32 event;
            for (event = 0; event < MATCH_EVENT_TYPE_COUNT; ++event) {
                if (((u8)first == MATCH_EVENT_ANY_ACTOR || (u8)first == firstEventActor(event)) &&
                    ((u8)second == MATCH_EVENT_ANY_ACTOR ||
                     (u8)second == secondEventActor(event))) {
                    found = 1;
                    break;
                }
            }
        }
    }
    return found;
}
