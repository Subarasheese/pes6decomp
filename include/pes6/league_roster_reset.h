#ifndef PES6_LEAGUE_ROSTER_RESET_H
#define PES6_LEAGUE_ROSTER_RESET_H
#include "pes6/saved_roster.h"
extern void *memset(void *dest, s32 value, u32 bytes);
static inline void resetLeagueRosterPlayer(u8 team, u8 slot) {
    SavedTeamPlayer *player = func_00224E20(team, slot);
    if (player) {
        memset(player, 0, sizeof(*player));
        player->playerId = 0;
        player->teamSlot = team;
        player->shirtNumber = 255;
        player->competitionStatus.index = 1024;
        player->total04 = 0;
        player->packedStat08.fields.total = 0;
        player->packedStat0A.fields.total = 0;
    }
}
#endif
