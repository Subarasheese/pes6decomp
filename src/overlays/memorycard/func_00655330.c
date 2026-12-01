/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

s32 func_00655330(void)
{
    s32 count = 0;
    s32 i;

    for (i = 0; i < 10; i++) {
        if (D_0065EB70.items[i].selection.mode != 0)
            count++;
    }
    return count;
}
