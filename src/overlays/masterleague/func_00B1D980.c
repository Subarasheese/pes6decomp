/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
void func_00B1D980(void) {
    LeagueTransferLocation from;
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *entry;
            from.team = (u8)team;
            from.slot = (u8)slot;
            entry = func_00994C60(from.team, from.slot);
            if (!entry || !entry->player)
                continue;
            if (entry->flags.status.detail != 2 || entry->flags.status.flag15 != 0 ||
                entry->flags.status.inactive == 1)
                continue;
            switch (entry->flags.status.state) {
            case 0:
            case 1:
                break;
            case 2:
                func_00B17F10(&from);
                break;
            case 3:
            case 7:
                func_00B17BD0(&from);
                break;
            case 4:
                func_00B17600(&from);
                break;
            case 5:
                func_00B172F0(&from);
                break;
            case 6:
                func_00B17180(&from);
                break;
            }
        }
    }
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *entry;
            from.team = (u8)team;
            from.slot = (u8)slot;
            entry = func_00994C60(from.team, from.slot);
            if (!entry || !entry->player)
                continue;
            if (entry->flags.status.detail == 2 &&
                (entry->flags.status.inactive == 1 || entry->flags.status.flag15 != 0))
                func_00B1DB50(entry, team, &from);
        }
    }
}
