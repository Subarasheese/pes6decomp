/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_clock.h"

extern void *memset(void *dst, int value, unsigned int size);

static inline void clearClockPhases(MatchEventClock *clock) {
    s32 i = 0;
    do {
        clock->phaseTeams[i][0].current = 0;
        clock->phaseTeams[i][0].previous = 0;
        clock->phaseTeams[i][1].current = 0;
        clock->phaseTeams[i][1].previous = 0;
    } while (++i < 2);
}

static inline void clearEventPair(MatchEventClock *clock, s32 first, s32 second) {
    s32 i = 0;
    do {
        clock->events[first].team[i].current = MATCH_EVENT_UNSET;
        clock->events[second].team[i].current = MATCH_EVENT_UNSET;
        clock->events[first].team[i].previous = MATCH_EVENT_UNSET;
        clock->events[second].team[i].previous = MATCH_EVENT_UNSET;
    } while (++i < 2);
}

s32 func_003396A0(MatchEventClock *clock, s32 mode) {
    s32 i;
    switch (mode) {
    case 1:
        clock->running = 1;
        clock->phaseTick = 0;
        clock->matchTick = 0;
        clock->firstEvent = 1;
        clock->side = 0xff;
        clearClockPhases(clock);
        for (i = 0; i < 10; i++) {
            clock->events[i].team[0].current = MATCH_EVENT_UNSET;
            clock->events[i].team[1].current = MATCH_EVENT_UNSET;
            clock->events[i].team[0].previous = MATCH_EVENT_UNSET;
            clock->events[i].team[1].previous = MATCH_EVENT_UNSET;
        }
        memset(clock->phaseData, 0, sizeof(clock->phaseData));
        break;
    case 2:
        clock->firstEvent = 1;
        clock->side = 0xff;
        clearClockPhases(clock);
        clearEventPair(clock, 0, 6);
        break;
    case 4:
        clock->side = 0xff;
        clearClockPhases(clock);
        clearEventPair(clock, 4, 2);
        break;
    }
    return 1;
}
