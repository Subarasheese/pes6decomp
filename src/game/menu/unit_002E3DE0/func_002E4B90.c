/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

extern s32 func_001F3D10(MenuWindow *window, u8 enabled);

void func_002E4B90(MenuRatings *panel, u8 visible)
{
    if (panel)
        func_001F3D10(panel->window, visible);
}
