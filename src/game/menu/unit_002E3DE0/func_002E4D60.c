/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

void func_002E4D60(MenuRatings *panel, s32 side, const u8 *params)
{
    if (!panel)
        return;
    side = clampRatingIndex(side, 0, 1);
    panel->params[side] = params;
}
