/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slot_table.h"

s32 func_00D082D0(ImeSlotTable *table, s32 slot, s8 state)
{
    s32 i;
    if (!table)
        return 0;
    if (slot < 0 || slot >= IME_SLOT_COUNT)
        return 0;
    for (i = 0; i < IME_SLOT_COUNT; ++i) {
        ImeSlotDisplay *entry = &table->displays[i];
        if (slot == func_00D07590(entry))
            func_00D07530(entry, state);
    }
    return 1;
}
