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
static inline s32 pendingPlayer(u16 player) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return 0;
    for (i = 0; i < MASTER_PENDING_PLAYERS; ++i) {
        if ((u16)player == save->pending[i])
            return 1;
    }
    return 0;
}


#endif
