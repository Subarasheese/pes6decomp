#ifndef PES6_MATCH_SIDE_H
#define PES6_MATCH_SIDE_H

#include "types.h"

enum { TOUCH_TEAM_SLOTS = 3 };

typedef struct {
    s16 x, z;
} Pes6FormationPosition;

typedef struct {
    u8 pad00[0x114];
    Pes6FormationPosition positions[12];
    u8 pad144[0x10];
    u16 slot[TOUCH_TEAM_SLOTS];
    u8 kind[TOUCH_TEAM_SLOTS], value[TOUCH_TEAM_SLOTS], pad160[8];
} Pes6MatchSide;

typedef char check_match_side_size[sizeof(Pes6MatchSide) == 0x168 ? 1 : -1];
extern Pes6MatchSide Pes6MatchSides[];

#endif
