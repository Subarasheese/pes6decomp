/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_categories.h"

u8 func_008FB1E0(u8 side, u8 category, u8 entry)
{
    ResultCategorySide *table = D_00921C88.sides[side];

    if (table) {
        ResultCategoryEntry *rows = table->entries[category];
        if (rows)
            return rows[entry].field02;
    }
    return 0;
}
