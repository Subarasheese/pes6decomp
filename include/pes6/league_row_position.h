#ifndef PES6_LEAGUE_ROW_POSITION_H
#define PES6_LEAGUE_ROW_POSITION_H

#include "types.h"

typedef struct {
    f32 x, y, z, w;
} LeagueRowPosition;

static inline void shiftRow(LeagueRowPosition *position, float dx, float dy) {
    position->x += dx;
    position->y += dy;
}

#endif
