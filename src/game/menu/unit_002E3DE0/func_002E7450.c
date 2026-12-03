/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"

const WidgetPosition D_003B3780[3] = {
    { 86, 0, 32, 14 }, { 100, 0, 32, 14 }, { 210, 0, 71, 16 }
};

const WidgetPosition D_003B37B0[3] = {
    { 122, 0, 32, 14 }, { 152, 0, 32, 14 }, { 0, 0, 0, 0 }
};

void func_002E7450(MenuRatingRow *row, s32 side)
{
    WidgetPosition position;
    const u8 *params = ratingPlayerForSide(row->panel, side);
    s32 foot = params ? (params[0] & 1) : 0;
    s32 id;
    const char *text;
    if (!row->values[side].value) {
        if (!foot)
            id = 0x6c0071;
        else
            id = 0x6c0070;
    } else if (row->values[side].value == 1) {
        if (!foot)
            id = 0x6c0072;
        else
            id = 0x6c0073;
    } else {
        id = 0x6c0074;
    }
    text = func_001F08B0(id);
    if (!ratingPlayerForSide(row->panel, side) || (row->panel->side == 0 && side == 1)) {
        func_001F3D10(row->values[side].label, 0);
        setRatingSideSprites(row, side, 0);
        return;
    }
    copyRatingPosition(&position, row->panel->mode, side, D_003B3780, D_003B37B0);
    func_002E82D0(row, side, text, &position, 18, 0, 0);
}
