/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_roster.h"
u8 func_00B2A6D0(u16 player) {
    u16 count;
    u8 team, slot;
    count = 0;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *entry = func_00994C60(team, slot);
            if (entry && entry->player != 0 && (u16)player == entry->player)
                ++count;
        }
    }
    return (u8)count;
}
