/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

void func_002E4AD0(MenuRatings *panel, s32 visible)
{
    s32 i;
    if (!panel)
        return;
    for (i = 0; i < panel->count; ++i)
        func_002E58D0(menuRatingRow(panel, i), visible);
}
