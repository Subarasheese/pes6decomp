/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_widget_pages.h"

extern s32 func_001B97A0(void);
extern s32 func_001B97B0(void);

s32 func_002F1540(MenuWidgetPage *page, s32 icon)
{
    if (page->type != 2)
        return 0;
    if (func_001B98D0(page->widget, icon)) {
        page->x = 0.0f;
        page->y = 0.0f;
        page->width = (f32)func_001B97B0();
        page->height = (f32)func_001B97A0();
        return 1;
    }
    return 0;
}
