/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_roster_counts.h"
#include "pes6/league_roster_flags.h"

u8 func_00B047C0(u8 team) {
    u8 count;
    s32 i;
    if (team >= SAVED_TEAM_COUNT)
        return 0;
    i = 0;
    count = 0;
    do {
        if (func_00224D90(team, (u8)i) != 0 && !rosterStateFiveToSeven(team, (u8)i) &&
            !rosterStateEightToTen(team, (u8)i))
            ++count;
        ++i;
    } while (i < SAVED_SQUAD_SIZE);
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        LeagueTransferSlot *slot = func_00994C60((u8)team, i);
        if (slot && slot->flags.status.detail == 2) {
            if (!slot->flags.status.inactive) {
                ++count;
                if (slot->flags.status.state == 4)
                    --count;
            } else if (slot->flags.operation.action != 4) {
                --count;
                if (slot->flags.status.state == 4)
                    ++count;
            }
        }
    }
    return count;
}
