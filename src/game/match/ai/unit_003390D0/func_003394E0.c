/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_clock.h"

s32 func_003394E0(MatchEventClock *clock, s32 event, s32 side, s32 mode) {
    s32 offset = sizeof(MatchClockEvent) * event;
    MatchEventClock *row = (MatchEventClock *)(offset + (s32)clock);
    MatchClockSample *team = &row->events[0].team[side];
    s32 tick = (s32)clock;
    row->events[0].mode = mode;
    switch (mode) {
    case 1:
        tick = clock->phaseTick;
        break;
    case 2:
        tick = clock->matchTick;
        break;
    }
    team->previous = team->current;
    team->current = tick;
    return 1;
}
