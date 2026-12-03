/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

extern void func_001F3C80(MenuWindow *window, f32 depth);

void func_002E4BB0(MenuRatings *panel, f32 depth)
{
    s32 i;
    if (!panel)
        return;
    func_001F3C80(panel->window, depth);
    for (i = 0; i < panel->count; ++i)
        func_002E5A20(&panel->rows[i], depth);
}
