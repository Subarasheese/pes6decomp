/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"

extern void func_002E5D40(MenuRatingRow *row);

void func_002E57D0(MenuRatingRow *row, s32 highlight)
{
    s32 i;
    WidgetColor color;
    if (!row)
        return;
    highlight = clampRatingIndex(highlight, 0, 1);
    if (highlight == row->highlighted)
        return;
    row->highlighted = highlight;
    if (!highlight)
        func_0020E310(2, &color);
    else
        func_0020E310(3, &color);
    func_001F18D0(row->label, &color);
    for (i = 0; i < 2; ++i)
        setMenuRatingValue(row, i, readRatingValue(row, i));
    func_002E5D40(row);
}
