/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
extern void *func_001C48E8(void *dst, s32 value, u32 size);
void func_00AFA850(u8 team, u8 slot) {
    LeagueTransferSlot *entry = func_00994C60(team & 255U, slot & 255U);
    if (entry) {
        func_001C48E8(entry, 0, sizeof(*entry));
        entry->player = 0;
    }
}
