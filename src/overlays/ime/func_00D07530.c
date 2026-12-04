/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slot_table.h"

s32 func_00D07530(ImeSlotDisplay *entry, s8 state)
{
    if (!entry)
        return 0;
    if (state < 0 || state >= 3)
        return 0;
    if (state != 1)
        entry->timer = 0;
    entry->state = state;
    entry->dirty = 1;
    return 1;
}
