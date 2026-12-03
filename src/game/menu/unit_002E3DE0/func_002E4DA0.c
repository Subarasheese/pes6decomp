/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_ratings.h"

void func_002E4DA0(MenuRatings *panel, s32 side)
{
    if (!panel || panel->mode == 2)
        return;
    side = clampRatingIndex(side, 0, 1);
    panel->side = side;
}
