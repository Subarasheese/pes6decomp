/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
void func_00B20510(void) {
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *entry = func_00994C60(team, slot);
            if (!entry)
                continue;
            if (!entry->player)
                continue;
            switch (entry->flags.operation.action) {
            case 2:
                switch (entry->flags.status.detail) {
                case 2:
                    entry->flags.operation.action = 4;
                    break;
                case 3:
                    entry->flags.operation.action = 5;
                    break;
                }
                break;
            }
        }
    }
}
