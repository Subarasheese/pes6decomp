#ifndef PES6_MASTER_PENDING_PLAYERS_H
#define PES6_MASTER_PENDING_PLAYERS_H
#include "pes6/master_team_entries.h"
enum { MASTER_PENDING_PLAYERS = 1000, MASTER_SEASON_POOL = 350, MASTER_SEASON_RESERVES = 50 };
typedef struct {
    MasterTeamEntries teams;
    u16 pending[MASTER_PENDING_PLAYERS];
    u16 seasonPool[MASTER_SEASON_POOL], alternatePool[MASTER_SEASON_POOL];
} MasterPendingPlayers;
typedef char check_pending_start[sizeof(MasterTeamEntries) == 0x32eee ? 1 : -1];
#endif
