/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_selector.h"

void func_002E4400(MenuSelector *menu, u8 visible)
{
    if (!menu)
        return;
    func_001F3D10(menu->window, visible);
    if (visible == 1)
        syncSelectorMarkers(menu);
}
