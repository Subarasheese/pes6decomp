#ifndef PES6_MATCH_STATE_TEAM_IDS_H
#define PES6_MATCH_STATE_TEAM_IDS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x2c], team[2];
} MatchStateTeamIds;

extern MatchStateTeamIds *D_003E77B0;

#endif
