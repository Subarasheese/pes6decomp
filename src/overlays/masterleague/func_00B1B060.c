/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_roster.h"

void func_00B1B060(u8 team, u16 player) {
    u8 slot;
    u8 oldTeam;
    u8 ownTeam = func_00225820();
    if ((player & 0xffffU) != 0 && team < LEAGUE_TRANSFER_CLUBS) {
        slot = func_00B1A030(team, player);
        if (slot != 0xff) {
            oldTeam = func_00938F10(player);
            switch (oldTeam) {
            case 0xff:
                if (func_00B19310(team, (u8)slot, player)) {
                    LeagueTransferSlot *entry = func_00994C60((u8)team, slot);
                    if (entry) {
                        entry->flags.status.inactive = 0;
                        entry->flags.status.state = 2;
                    }
                }
                break;
            default:
                if (func_00B19310(team, (u8)slot, player)) {
                    LeagueTransferSlot *entry = func_00994C60((u8)team, slot);
                    if (entry) {
                        entry->flags.status.inactive = 0;
                        entry->flags.status.state = 2;
                        if ((u8)ownTeam == oldTeam)
                            entry->flags.status.detail = 3;
                        func_00B19180(player);
                    }
                }
                break;
            }
        }
    }
}
