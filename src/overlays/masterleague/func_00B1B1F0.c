/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_roster.h"

void func_00B1B1F0(u8 team, u16 player) {
    s32 i;
    u8 first, found;
    LeagueTransferSlot *entry;
    func_00225820();
    if ((player & 0xffffU) != 0 && team < LEAGUE_TRANSFER_CLUBS) {
        first = 0xff;
        found = 0;
        for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
            entry = func_00994C60(team, i);
            if (entry) {
                if (player == entry->player) {
                    if (entry->flags.status.inactive != 1)
                        return;
                } else if (entry->player == 0 && (u8)found == 0) {
                    first = (u8)i;
                    found = 1;
                }
            }
        }
        if ((u8)first != 0xff && func_00B19C50(team, first, player)) {
            entry = func_00994C60(team, first);
            if (entry) {
                entry->flags.status.inactive = 0;
                entry->flags.status.state = 6;
                entry->value06 = 0;
            }
        }
    }
}
