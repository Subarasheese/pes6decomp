#ifndef PES6_LEAGUE_MENU_BOUNDS_H
#define PES6_LEAGUE_MENU_BOUNDS_H

#include "types.h"

typedef struct {
    f32 x, y, width, height;
} LeagueMenuBounds __attribute__((aligned(16)));

extern void func_0095ED30(f32 *values, s32 count, const LeagueMenuBounds *bounds);

#endif
