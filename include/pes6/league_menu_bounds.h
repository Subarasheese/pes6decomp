#ifndef PES6_LEAGUE_MENU_BOUNDS_H
#define PES6_LEAGUE_MENU_BOUNDS_H

#include "types.h"

typedef struct {
    f32 x, y, width, height;
} LeagueMenuBounds __attribute__((aligned(16)));

typedef struct {
    u32 messages[1];
} LeagueMenuHint;

extern s32 func_0095ED30(const u32 *values, s32 count, const LeagueMenuBounds *bounds);

#endif
