/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slot_table.h"

s32 func_00D08DC0(ImeSlotTable *table, s8 style)
{
    if (!table)
        return 0;
    if (style < 0 || style >= IME_STYLE_COUNT)
        return 0;
    table->dirty = 1;
    table->styleDirty = 1;
    table->style = style;
    table->previousStyle = IME_STYLE_COUNT;
    return 1;
}
