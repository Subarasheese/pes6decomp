/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_controls.h"
#include "pes6/card_menu_display.h"


void func_006561B0(s32 page, s32 slot, const WidgetColor *color)
{
    CardMenuDisplay *display = &D_0065EDC0[page];
    s32 part;

    if (slot >= 0 && slot < 2) {
        part = 0;
    } else if (slot >= 2 && slot < 10) {
        part = 1;
        slot -= 2;
    } else {
        part = 2;
        slot -= 10;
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
