/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_roster.h"
s32 func_00B16C50(u8 team, u16 player) {
    s32 slot;
    if (team >= LEAGUE_TRANSFER_CLUBS)
        return 0;
    if ((player & 65535U) == 0)
        return 0;
    for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; slot++) {
        LeagueTransferSlot *entry = func_00994C60(team, slot);
        if (!entry)
            continue;
        if ((u16)player == entry->player)
            return 1;
    }
    return 0;
}
