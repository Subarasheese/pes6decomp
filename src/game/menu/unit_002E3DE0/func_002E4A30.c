/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

void func_002E4A30(MenuRatings *panel, s32 index)
{
    if (!panel)
        return;
    if (panel->selected != -1)
        func_002E57D0(&panel->rows[panel->selected], 0);
    if (index < 0 || index > panel->count - 1) {
        panel->selected = -1;
    } else {
        func_002E57D0(&panel->rows[index], 1);
        panel->selected = index;
    }
}
