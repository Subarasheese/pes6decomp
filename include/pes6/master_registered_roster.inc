#include "pes6/master_roster_counts.h"

u8 MASTER_ROSTER_COUNT_FUNCTION(u8 team) {
    s32 position;
    u16 player;
    u8 count;
    SavedPlayerRecord *record;
    LeagueTransferSlot *transfer;
    if (team >= LEAGUE_TRANSFER_CLUBS)
        return 0;
    position = 0;
    count = 0;
    do {
        player = func_00224BC0(team, (u8)position);
        if (player) {
            record = func_00223E00(player);
            if (record && (record->flags06 & 63) != 3 &&
                rosterStateFiveToSeven(team, (u8)position) != 1 &&
                rosterStateEightToTen(team, (u8)position) != 1) {
                transfer = func_0093B3C0(player);
                if ((!transfer || transfer->flags.status.state == 4 ||
                     (MASTER_COUNT_OTHER_TRANSFERS && transfer->flags.status.detail != 2)) &&
                    func_00224BC0(team, (u8)position) != 0)
                    ++count;
            }
        }
        ++position;
    } while (position < SAVED_SQUAD_SIZE);
    return count;
}
