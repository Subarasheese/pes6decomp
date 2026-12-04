#ifndef PES6_MASTER_CLUB_RETIREMENTS_H
#define PES6_MASTER_CLUB_RETIREMENTS_H
#include "pes6/league_transfer_save.h"
#ifdef MASTER_CLEAR_RETIREMENTS
void MASTER_CLEAR_RETIREMENTS(void)
#else
static inline void clearClubRetirements(void)
#endif
{
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    u16 team;
    if (!save)
        return;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team)
        save->retiredPlayers[team] = 0;
}
#endif
