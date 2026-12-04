/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slot_table.h"

s32 func_00D084F0(ImeSlotTable *table, s32 slot)
{
    s32 i;
    if (!table)
        return 0;
    if (slot < 0 || slot >= IME_SLOT_COUNT)
        return 0;
    for (i = 0; i < IME_ENTRY_COUNT; ++i) {
        if (table->entrySlots[i] == slot) {
            table->selectedEntry = i;
            table->dirty = 1;
            return 1;
        }
    }
    return 0;
}
