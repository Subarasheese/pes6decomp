/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_layout.h"

s32 func_002F9950(const MenuLabelBinding *rows, s32 count, s32 slot)
{
    s32 result = 0;
    s32 i;
    if (rows) {
        for (i = 0; i < count; i++) {
            if (slot == rows[i].slot) {
                result = rows[i].widgetId;
                break;
            }
        }
    }
    return result;
}
