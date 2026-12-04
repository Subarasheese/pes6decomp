/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_clock.h"

extern s32 Pes6MatchContext_GetHalf(void);

s32 func_003395C0(MatchEventClock *clock, s32 side) {
    MatchClockSample *team;
    s32 tick;
    if (clock->firstEvent) {
        tick = clock->matchTick;
        clock->halfStart[Pes6MatchContext_GetHalf()] = tick;
        clock->firstEvent = 0;
    }
    clock->events[0].mode = 2;
    team = &clock->events[0].team[(u8)side];
    tick = clock->matchTick;
    team->previous = team->current;
    team->current = tick;
    return 1;
}
