#ifndef PES6_MATCH_EVENT_INDEX_H
#define PES6_MATCH_EVENT_INDEX_H

#include "pes6/match_event_statistics.h"
#include "pes6/match_event_buffer.h"

typedef struct {
    u16 sideCount[2];
    MatchEvent *minute[121];
    MatchEvent *period[4];
    MatchEvent *sideEvent[2][32];
} MatchEventIndex;

extern MatchEventIndex D_00CCB350;
extern MatchEventIndex *D_003EA7F0;
extern u8 func_00C18DC0(s32 time);
extern MatchEvent *func_00C137F0(void);

extern u8 D_00CB3488[];

static inline s32 eventHasNoPlayer(u8 kind)
{
    s32 i;
    for (i = 0; i < 8; ++i) {
        if (D_00CB3488[i] == kind)
            return 1;
    }
    return 0;
}

static inline MatchEventBuffer *matchEventIndexBuffer(void)
{
    return (MatchEventBuffer *)&D_00CBFAA0.entries;
}

#endif
