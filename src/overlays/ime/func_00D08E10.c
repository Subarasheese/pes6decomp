/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slot_table.h"

s32 func_00D08E10(ImeSlotTable *table, s8 visible)
{
    if (!table)
        return 0;
    table->visible = visible;
    table->dirty = 1;
    return 1;
}
