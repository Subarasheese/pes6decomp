#ifndef PES6_MATCH_STATE_TEAM_IDS_H
#define PES6_MATCH_STATE_TEAM_IDS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x14];
    u32 padSides;
    u8 reserved18[4];
    u16 teamId[2];
    u8 reserved20[0xc], team[2], selected[2];
} MatchStateTeamIds;

extern MatchStateTeamIds *D_003E77B0;

#endif
