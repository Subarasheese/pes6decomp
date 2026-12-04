/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_controls.h"
#include "pes6/boot_menu_display.h"


void func_008F9930(s32 page, s32 slot, const WidgetColor *color)
{
    BootMenuDisplay *display = &D_008FB030[page];
    s32 part;

    if (slot >= 0 && slot < 1) {
        part = 0;
    } else if (slot >= 1 && slot < 9) {
        part = 1;
        slot -= 1;
    } else {
        part = 2;
        slot -= 9;
    }
    switch (part) {
    case 0:
        func_002F4030(display->widget, 1, slot, color);
        func_002F4030(display->widget, 0, slot, color);
        return;
    case 1:
        func_002F3F30(display->widget, 1, slot, color);
        func_002F3F30(display->widget, 0, slot, color);
        return;
    case 2:
        func_002F3E20(display->widget, 1, slot, color);
        func_002F3E20(display->widget, 0, slot, color);
        return;
    }
}
