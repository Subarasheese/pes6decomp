/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"

const WidgetPosition D_003B3720[3] = {
    { 86, 0, 32, 14 }, { 92, 0, 32, 14 }, { 200, 0, 16, 16 }
};

const WidgetPosition D_003B3750[3] = {
    { 122, 0, 32, 14 }, { 152, 0, 32, 14 }, { 0, 0, 0, 0 }
};

void func_002E77F0(MenuRatingRow *row, s32 side)
{
    RatingTextColors colors;
    WidgetPosition position;
    s32 style;
    if (!ratingPlayerForSide(row->panel, side) || (row->panel->side == 0 && side == 1)) {
        func_001F3D10(row->values[side].label, 0);
        return;
    }
    row->values[side].value = clampRatingIndex(row->values[side].value, 0, 1);
    setDefaultRatingColors(&colors);
    if (row->values[side].value == 0) {
        if (row->panel->mode != 2) {
            func_001F3D10(row->values[side].label, 0);
            return;
        }
        func_0020E310(0, &colors.face);
        style = 0;
    } else {
        func_0020E310(8, &colors.face);
        style = 2;
    }
    copyRatingPosition(&position, row->panel->mode, side, D_003B3720, D_003B3750);
    func_002E82D0(row, side, func_001F08B0(0x250036), &position, 2, style, &colors);
}
