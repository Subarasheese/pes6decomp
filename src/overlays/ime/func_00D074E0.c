/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slot_table.h"

s32 func_00D074E0(ImeSlotDisplay *entry, s8 style)
{
    if (!entry)
        return 0;
    if (style < 0 || style >= 4)
        return 0;
    entry->style = style;
    entry->dirty = 1;
    return 1;
}
