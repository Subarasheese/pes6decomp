/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_selector.h"

void func_002E42E0(MenuSelector *menu, s32 side, u8 visible)
{
    if (!menu)
        return;
    if (side != 0 && side != 1)
        return;
    func_001F3D10(menu->labels[side], visible);
}
