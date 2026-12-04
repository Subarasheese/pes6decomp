/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
void func_00B161D0(void) {
    u8 team = func_00225820();
    s32 slot = 0;
    do {
        LeagueTransferSlot *entry = func_00994C60(team, (u16)slot);
        if (entry && entry->flags.operation.action == 5)
            func_00AFA850((u8)team, (u8)slot);
        slot = (slot + 1) & 65535U;
    } while (slot < LEAGUE_TRANSFER_SLOTS);
}
