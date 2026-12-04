/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_match_day.h"
#include "pes6/league_slot_count.h"
#include "pes6/league_transfer_roster.h"
s32 func_00B57130(void) {
    s32 day = (u8)func_00B54300();
    s32 available = 0, team, slot;
    if (func_0099B6E0(4, day) == 1)
        available = 1;
    else if ((s32)(u8)day > 0 && masterLeagueReachedLastMatchDay() == 0 &&
             func_0099B6E0(4, (u8)((u8)day - 1)) == 1)
        available = 1;
    if (available == 1) {
        for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
            for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
                LeagueTransferSlot *entry = func_00994C60((u8)team, (u8)slot);
                if (entry && entry->player && entry->flags.status.detail == 2 &&
                    (entry->flags.status.inactive == 1 || entry->flags.status.flag15 != 0) &&
                    entry->flags.status.state != 8 && entry->flags.status.state != 6 &&
                    entry->offer >= 1000)
                    return 1;
            }
        }
    }
    return 0;
}
