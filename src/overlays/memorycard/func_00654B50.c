/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"
#include "pes6/menu_display_widget_mask.h"

void func_00654B50(u8 mask)
{
    s32 n;

    for (n = 0; n < 2; n++) {
        if (D_0065EDC0[n].widget != 0)
            func_002F4D60(D_0065EDC0[n].widget, mask);
    }
}
