#ifndef PES6_MATCH_AI_ACTION_H
#define PES6_MATCH_AI_ACTION_H

#include "types.h"

typedef struct {
    s32 kind;
    u8 reserved04[0x1c], subtype;
    u8 code;
} MatchAIAction;

#endif
