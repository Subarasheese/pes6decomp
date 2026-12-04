/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_selector.h"

void func_002E4320(MenuSelector *menu, s32 side, u8 visible)
{
    if (!menu)
        return;
    if (side != 0 && side != 1)
        return;
    if (menu->markers[side])
        func_001F3D10(&menu->markers[side]->window, visible);
    if (visible == 1)
        syncSelectorMarkers(menu);
}
