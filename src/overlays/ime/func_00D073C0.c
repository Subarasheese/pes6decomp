/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slot_table.h"

static inline s8 imeDisplayState(const ImeSlotDisplay *entry)
{
    if (entry == 0)
        return 3;
    return entry->state;
}

static inline void resetImeDisplay(ImeSlotDisplay *entry)
{
    if (entry) {
        entry->timer = 0;
        entry->state = 0;
        entry->dirty = 1;
    }
}

s32 func_00D073C0(ImeSlotDisplay *entry)
{
    if (!entry)
        return 0;
    if (imeDisplayState(entry) == 2)
        resetImeDisplay(entry);
    return 1;
}
