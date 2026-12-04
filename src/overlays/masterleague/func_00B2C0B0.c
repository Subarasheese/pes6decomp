/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_roster.h"
s32 func_00B2C0B0(u16 player) {
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *entry = func_00994C60(team, slot);
            if (!entry)
                continue;
            if ((u16)player == entry->otherPlayer)
                return 1;
            if ((u16)player == entry->player) {
                switch (entry->flags.operation.action) {
                case 4:
                case 5:
                case 6:
                    return 1;
                }
            }
        }
    }
    return 0;
}
