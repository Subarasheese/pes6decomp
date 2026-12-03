/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_detail_panel.h"

s32 func_009D40B0(s32 index, u8 value)
{
    MenuWidgetEntry *entry;

    if (!D_00A7DE08[0])
        return 0;
    if (index < 0 || index >= 5)
        return 0;
    entry = D_00A7DE08[0]->rows[index];
    if (entry)
        func_001DF4F0(entry->label, value);
    return 1;
}
