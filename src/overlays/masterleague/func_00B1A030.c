/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_roster.h"

u8 func_00B1A030(u8 team, u16 player) {
    s32 i;
    if (team >= LEAGUE_TRANSFER_CLUBS)
        return 0xff;
    if (player == 0)
        return 0xff;
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        LeagueTransferSlot *entry = func_00994C60(team, i);
        if (!entry)
            return 0xff;
        if (player == entry->player) {
            if (entry->flags.status.state != 9)
                return 0xff;
        } else if (entry->player == 0)
            return (u8)i;
    }
    return 0xff;
}
