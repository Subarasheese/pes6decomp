/* compiler: mwcc-3.0.1b210 */
#pragma opt_common_subs off
#include "pes6/menu_ratings.h"

void func_002E58D0(MenuRatingRow *row, s32 visible)
{
    s32 i;
    if (row->visible == (u8)visible)
        return;
    row->visible = (u8)visible;
    for (i = 0; i < 2; ++i)
        setMenuRatingValue(row, i, readRatingValue(row, i));
}
