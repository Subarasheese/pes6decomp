/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_pages.h"

void func_002F3CB0(MenuWidgetDisplay *menu, s32 slot, s32 icon)
{
    MenuWidgetBank *bank;

    if (!menu)
        return;
    bank = &menu->banks[(menu->activeBank + 1) % 2];
    slot = slot > 7 ? 7 : (slot < 0 ? 0 : slot);
    if (func_002F1540(&bank->pages[slot], icon))
        menu->dirty = 1;
}
