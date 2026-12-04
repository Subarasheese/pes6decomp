/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_widget_pages.h"

extern s32 func_001B97A0(void);
extern s32 func_001B97B0(void);

s32 func_002F1540(MenuWidgetPage *page, s32 icon)
{
    if (page->type != 2)
        return 0;
    if (func_001B98D0(page->widget, icon)) {
        page->bounds.x = 0.0f;
        page->bounds.y = 0.0f;
        page->bounds.width = (f32)func_001B97B0();
        page->bounds.height = (f32)func_001B97A0();
        return 1;
    }
    return 0;
}
