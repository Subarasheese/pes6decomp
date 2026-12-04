#ifndef PES6_MATCH_SIDE_FORMATION_H
#define PES6_MATCH_SIDE_FORMATION_H

#include "pes6/match_side.h"

/* The retail linker also exposes the active-layout byte and the first role. */
extern u8 D_005A2021[], D_005A203C[];
typedef u8 MatchFormationRoleRow[sizeof(FormationLayout)];

static inline u8 matchSideActiveLayout(s32 side) {
    return D_005A2021[side * sizeof(Pes6MatchSide)];
}

static inline u8 matchSideActiveRole(s32 side, s32 slot) {
    const MatchFormationRoleRow *rows =
        (const MatchFormationRoleRow *)(D_005A203C + side * sizeof(Pes6MatchSide));
    return rows[matchSideActiveLayout(side)][slot];
}

#endif
