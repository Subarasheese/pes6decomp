/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slot_table.h"

s8 func_00D07590(ImeSlotDisplay *entry)
{
    if (entry == 0)
        return IME_SLOT_COUNT;
    return entry->slot;
}
