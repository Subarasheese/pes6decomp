#ifndef PES6_MATCH_EVENT_CLOCK_H
#define PES6_MATCH_EVENT_CLOCK_H

#include "types.h"

typedef struct {
    s32 current, previous;
} MatchClockSample;

typedef struct {
    s32 mode;
    MatchClockSample team[2];
} MatchClockEvent;

typedef struct {
    s32 running;
    u8 firstEvent, side, reserved06[2];
    s32 phaseTick;
    u8 phaseData[0x30];
    s32 matchTick;
    MatchClockSample phaseTeams[2][2];
    MatchClockEvent events[10];
    s32 halfStart[];
} MatchEventClock;

enum { MATCH_EVENT_UNSET = (s32)0x8f8f8f8f, MATCH_ELAPSED_UNKNOWN = -12345678 };

s32 func_003394E0(MatchEventClock *clock, s32 event, s32 side, s32 mode);
s32 func_00339540(s32 *elapsed, MatchEventClock *clock, s32 event, s32 side);
s32 func_003395C0(MatchEventClock *clock, s32 side);
s32 func_003396A0(MatchEventClock *clock, s32 mode);

#endif
