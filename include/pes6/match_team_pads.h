#ifndef PES6_MATCH_TEAM_PADS_H
#define PES6_MATCH_TEAM_PADS_H

#include "pes6/match_pad_assignment.h"

typedef struct {
    u8 pad, side, peer, assignment, option, nameMode, setting, pad07, alternate;
    u8 reserved09[7], player, reserved11[23];
} TeamPad;
typedef struct {
    TeamPad slots[MATCH_PAD_COUNT];
    u8 pad140[27], captain[2];
} MatchTeamPads;

extern MatchTeamPads D_00592800;

#endif
