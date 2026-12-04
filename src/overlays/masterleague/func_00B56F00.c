/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_roster.h"
#include "pes6/league_slot_count.h"
#include "pes6/master_league_match_day.h"
s32 func_00B56F00(void) {
    s32 slot;
    u8 team;
    if (!masterLeagueReachedLastMatchDay())
        return 0;
    if (!func_0099B6E0(4, (u8)func_00B54300()))
        return 0;
    team = func_00225820() & 255U;
    for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
        LeagueTransferSlot *entry = func_00994C60(team, slot);
        if (entry && entry->player && !entry->flags.status.inactive &&
            entry->flags.status.state == 6 && entry->flags.operation.action != 4 &&
            entry->flags.operation.action != 6)
            return 1;
    }
    return 0;
}
