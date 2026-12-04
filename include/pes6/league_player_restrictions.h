#ifndef PES6_LEAGUE_PLAYER_RESTRICTIONS_H
#define PES6_LEAGUE_PLAYER_RESTRICTIONS_H
#include "types.h"
enum { LEAGUE_RESTRICTION_ROWS = 37 };
typedef struct {
    u16 masterPlayer, selectionPlayer, alternatePlayer;
} LeaguePlayerRestriction;
extern LeaguePlayerRestriction D_009C0190[LEAGUE_RESTRICTION_ROWS];
extern u8 D_00591C09[];
#endif
