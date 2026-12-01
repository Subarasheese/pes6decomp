/* compiler: mwcc-3.0.1b210 */
#include "pes6/boot_menu_display.h"

extern void func_008F9720(s32 page, s32 slot);
extern void func_008F9930(s32 page, s32 slot, const WidgetColor *color);

void func_008F9670(s32 page)
{
    BootMenuDisplay *display = &D_008FB030[page];
    s32 slot;

    for (slot = 0; slot < 17; slot++) {
        if (display->colorSet[slot] == 1)
            func_008F9930(page, slot, &display->items.palette.colors[slot]);
        else
            func_008F9720(page, slot);
    }
}
