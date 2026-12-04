#ifndef PES6_MASTER_TRANSFER_HISTORY_H
#define PES6_MASTER_TRANSFER_HISTORY_H
#include "pes6/saved_player_record.h"
#include "pes6/saved_roster.h"
#include "pes6/league_transfer_roster.h"
extern void func_00B22420(u8 team, s32 value);
extern s32 func_0096F810(u16 player);
extern u8 func_0096F9D0(u16 player);
extern void func_00B19070(const LeagueTransferLocation *from, LeagueTransferLocation *found);
extern void func_00B16EC0(u8 first, u8 second, u16 payment, u16 bonus);
#include "pes6/master_player_contract.h"
static inline u8 shiftTransferHistory(u16 player) {
    SavedPlayerRecord *record = func_00223E00(player);
    s32 i;
    if (!record)
        return 255;
    for (i = 4; i > 1; --i) {
        record->clubHistory[i] = record->clubHistory[i - 1];
        record->transfer.historyDetails[i - 1] = record->transfer.historyDetails[i - 2];
    }
    return 0;
}
static inline void setHistoryClub(u16 player, u8 index, u8 team) {
    SavedPlayerRecord *record = func_00223E00(player);
    if (record)
        record->clubHistory[index] = func_00225680(team);
}

#endif
