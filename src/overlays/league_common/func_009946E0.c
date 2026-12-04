/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_directory.h"
LeagueTransferLocation *func_009946E0(u8 team, u8 slot) {
    MasterTransferDirectory *dir = &D_00A7A650;
    s32 which, index;
    if (!dir)
        return 0;
    which = (s32)(team & 255U);
    if (which >= LEAGUE_TRANSFER_CLUBS)
        return 0;
    index = (s32)(slot & 255U);
    if (index >= LEAGUE_TRANSFER_SLOTS)
        return 0;
    return dir->pairings[which][index];
}
