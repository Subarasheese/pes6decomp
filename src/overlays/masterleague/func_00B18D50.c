/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_roster.h"

u8 func_00B18D50(const LeagueTransferLocation *origin) {
    LeagueTransferSlot *entry;
    u8 team;
    u16 player;
    s32 i, j;
    if (!origin)
        return 0xff;
    team = origin->team;
    entry = func_00994C60(team, origin->slot);
    if (!entry)
        return 0xff;
    if (entry->flags.status.state != 9)
        return 0xff;
    player = entry->player;
    for (i = 0; i < LEAGUE_TRANSFER_CLUBS; ++i) {
        if (team != i) {
            for (j = 0; j < LEAGUE_TRANSFER_SLOTS; ++j) {
                LeagueTransferSlot *other = func_00994C60(i, j);
                if (other && player == other->player)
                    return 1;
            }
        }
    }
    return 0;
}
