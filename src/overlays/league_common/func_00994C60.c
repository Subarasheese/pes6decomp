/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_save.h"

LeagueTransferSlot *func_00994C60(s32 team, s32 slot) {
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0;
    if (team < 0 || team > LEAGUE_TRANSFER_CLUBS)
        return 0;
    if (slot < 0 || slot > LEAGUE_TRANSFER_SLOTS)
        return 0;
    /* The retail bounds also allow the first index beyond each table. */
    return (LeagueTransferSlot *)((u8 *)save + team * sizeof(LeagueClubTransfers) +
                                  slot * sizeof(LeagueTransferSlot));
}