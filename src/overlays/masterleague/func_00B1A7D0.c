/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_roster.h"

void func_00B1A7D0(u8 team, u16 player) {
    u8 slot;
    func_00225820();
    if (team >= LEAGUE_TRANSFER_CLUBS)
        return;
    slot = func_00B1A030(team, player);
    if (slot != 0xff && func_00938F10(player) == 0xff) {
        if (func_00B19310(team, slot, player)) {
            LeagueTransferSlot *entry = func_00994C60((u8)team, slot);
            if (entry) {
                entry->flags.status.inactive = 0;
                entry->flags.status.state = 3;
                entry->value06 = 0;
            }
        }
    }
}
