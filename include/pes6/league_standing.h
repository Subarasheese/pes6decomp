#ifndef PES6_LEAGUE_STANDING_H
#define PES6_LEAGUE_STANDING_H

#include "types.h"

enum { LEAGUE_TEAM_COUNT = 113 };

typedef struct {
    u16 goalsFor, goalsAgainst;
    u8 wins, losses, draws, points, value08, value09, winningStreak, losingStreak;
} LeagueStanding;

#endif
