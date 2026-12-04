#ifndef PES6_MATCH_AI_SELECTION_H
#define PES6_MATCH_AI_SELECTION_H

#include "types.h"

typedef struct {
    s32 count, mode, active;
    u8 playerSlot;
} MatchAISelection;

s32 func_003700D0(const MatchAISelection *state), func_00370120(const MatchAISelection *state);

#endif
