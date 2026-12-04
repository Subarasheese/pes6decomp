#ifndef PES6_MATCH_PLAYER_EVENT_STATE_H
#define PES6_MATCH_PLAYER_EVENT_STATE_H

#include "pes6/player_location_job.h"

typedef struct {
    u8 reserved00[13], team, reserved0E[0x4c - 14];
    s32 firstState, secondState;
    u8 reserved54[0x78 - 0x54], player, reserved79[0xb8 - 0x79];
    u8 selected, role, reservedBA[0xf8 - 0xba], otherRole;
} MatchPlayerEventState;

#endif
