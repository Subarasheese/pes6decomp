/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_pages.h"

void func_002F3D60(MenuWidgetDisplay *menu, s32 slot, MenuTree *tree, s32 team) {
    MenuWidgetBank *bank;
    if (!menu || !tree)
        return;
    bank = &menu->banks[(menu->activeBank + 1) % 2];
    slot = slot > 7 ? 7 : (slot < 0 ? 0 : slot);
    if (func_002F15C0(&bank->pages[slot], tree, team))
        menu->dirty = 1;
}
