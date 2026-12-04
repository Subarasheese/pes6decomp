#ifndef PES6_MATCH_AI_SELECTION_H
#define PES6_MATCH_AI_SELECTION_H

#include "pes6/match_event_record.h"

typedef struct {
    s32 count, mode, active;
    u8 playerSlot;
} MatchAISelection;

MatchEvent *func_00C595D0(s32 clip, s32 (*accept)(const MatchAISelection *));
s32 func_003700D0(const MatchAISelection *state), func_00370120(const MatchAISelection *state);

#endif
