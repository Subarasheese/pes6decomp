/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_clock.h"

s32 func_00339540(s32 *elapsed, MatchEventClock *clock, s32 event, s32 side) {
    s32 tick;
    if (side == 0xff) {
        *elapsed = MATCH_ELAPSED_UNKNOWN;
        return 0;
    }
    tick = clock->events[event].team[side].current;
    if (tick == MATCH_EVENT_UNSET) {
        *elapsed = MATCH_ELAPSED_UNKNOWN;
        return 0;
    }
    *elapsed = clock->matchTick - tick;
    return 1;
}
