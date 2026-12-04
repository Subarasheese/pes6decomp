/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_scrollbar.h"

static inline void setPartColor(MenuScrollbar *bar, u8 part, const WidgetColor *color) {
    if (bar && color && part < 2) {
        bar->parts[part].color = *color;
    }
}

void func_001F26F0(MenuScrollbar *bar, const WidgetColor *color) {
    s32 part;
    if (bar && color)
        for (part = 0; part < 2; ++part)
            setPartColor(bar, part, color);
}
