/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

extern u8 *Pes6Player_GetParams(s32 player);

void func_002E4CF0(MenuRatings *panel, s32 side, s32 player)
{
    const u8 *params = Pes6Player_GetParams(player);
    if (!panel)
        return;
    side = clampRatingIndex(side, 0, 1);
    panel->params[side] = params;
}
