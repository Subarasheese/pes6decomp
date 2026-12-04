/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_actors.h"

void func_00C15110(u8 *events, s32 first, s32 second, const u8 *types, u32 count) {
    if (events) {
        if (types) {
            u32 i;
            for (i = 0; i < count; ++i) {
                s32 event = types[i];
                if (events[event] &&
                    ((u8)first == MATCH_EVENT_ANY_ACTOR || (u8)first == firstEventActor(event)) &&
                    ((u8)second == MATCH_EVENT_ANY_ACTOR || (u8)second == secondEventActor(event)))
                    events[event] = 0;
            }
        } else {
            s32 event;
            for (event = 0; event < MATCH_EVENT_TYPE_COUNT; ++event) {
                if (((u8)first == MATCH_EVENT_ANY_ACTOR || (u8)first == firstEventActor(event)) &&
                    ((u8)second == MATCH_EVENT_ANY_ACTOR || (u8)second == secondEventActor(event)))
                    events[event] = 0;
            }
        }
    }
}
