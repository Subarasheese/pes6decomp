/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
static inline u8 hasOutstandingOffer(void) {
    s32 team, slot;
    u8 found;
    team = 0;
    found = 0;
    for (; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *offer = func_00994C60(team, slot);
            if (!offer)
                continue;
            if (!offer->player)
                continue;
            if (offer->flags.status.state != 9 && offer->flags.operation.action == 2 &&
                offer->flags.status.detail == 1) {
                found = 1;
                break;
            }
            if ((found & 255U) == 1)
                break;
        }
        if ((found & 255U) == 1)
            break;
    }
    return found;
}
void func_00B20600(void) {
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *entry = func_00994C60(team, slot);
            if (!entry)
                continue;
            if (!entry->player)
                continue;
            switch (entry->flags.operation.action) {
            case 4:
                entry->flags.operation.action = 6;
                break;
            case 5:
                switch (entry->flags.status.state) {
                case 9:
                    if ((hasOutstandingOffer() & 255U) == 0)
                        entry->flags.operation.action = 6;
                    else {
                        entry->flags.status.detail = 1;
                        entry->flags.operation.action = 1;
                    }
                    break;
                default:
                    entry->flags.operation.action = 6;
                    break;
                }
                break;
            }
        }
    }
}
