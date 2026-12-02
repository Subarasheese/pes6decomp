#ifndef PES6_LEAGUE_SELECTION_LIST_H
#define PES6_LEAGUE_SELECTION_LIST_H

#include "types.h"

typedef struct LeagueSelectionNode LeagueSelectionNode;
struct LeagueSelectionNode {
    u8 reserved00[4];
    LeagueSelectionNode *next;
    u8 reserved08[0x0c];
    s32 value;
};

typedef struct {
    u8 state, reserved01[3];
    LeagueSelectionNode *first, *current;
    s32 mode, values[5];
    u8 flag, reserved25[3];
} LeagueSelection;

extern LeagueSelection *D_003EA998;

#endif
