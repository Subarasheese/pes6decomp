/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_roster.h"

void func_00B19070(const LeagueTransferLocation *origin, LeagueTransferLocation *found) {
    LeagueTransferSlot *entry;
    u32 team;
    s32 i, j;
    if (!origin)
        return;
    if (!found)
        return;
    found->team = 0xff;
    found->slot = 0xff;
    team = origin->team;
    entry = func_00994C60(team, origin->slot);
    if (!entry)
        return;
    if (entry->flags.status.state == 9)
        return;
    for (i = 0; i < LEAGUE_TRANSFER_CLUBS; ++i) {
        if (team != i) {
            for (j = 0; j < LEAGUE_TRANSFER_SLOTS; ++j) {
                LeagueTransferSlot *other = func_00994C60(i, j);
                if (other && other->player == entry->player && other->flags.status.state == 9) {
                    found->team = i;
                    found->slot = j;
                    return;
                }
            }
        }
    }
}
