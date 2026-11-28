#ifndef PES6_MATCH_PERIOD_STATE_H
#define PES6_MATCH_PERIOD_STATE_H

#include "types.h"

typedef struct {
    s32 previous[2], last[2], current[2];
    s32 nextLast[2], nextCurrent[2];
    s16 position[2];
    s32 scoreless[2];
    u8 primary, secondary, primarySide, secondarySide;
    s8 half;
    u8 eventsBySide[2], reserved3B, counts[2];
    s16 lastEventTime, clock, time;
} MatchPeriodState;
typedef char check_match_period_state_size[sizeof(MatchPeriodState) == 0x44 ? 1 : -1];

s32 func_003338C0(MatchPeriodState *state, u8 side, s32 event, s32 phase);
s32 func_00334030(MatchPeriodState *state, const s16 scores[2], s32 mode);

#endif
