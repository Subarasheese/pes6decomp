#ifndef PES6_LEAGUE_RESULT_HISTORY_H
#define PES6_LEAGUE_RESULT_HISTORY_H

#include "types.h"

enum { LEAGUE_RESULT_SLOTS = 18 };
typedef struct {
    u16 player;
    u8 count;
    u8 total : 7, marked : 1;
} LeaguePlayerResult;
typedef struct {
    u8 teams[2], reserved02[2];
    LeaguePlayerResult entry[LEAGUE_RESULT_SLOTS];
} LeagueTeamResults;
typedef struct {
    u8 reserved00[0xa90];
    LeagueTeamResults rows[2][LEAGUE_RESULT_SLOTS];
    u8 bank;
} LeagueResultHistory;

#endif
