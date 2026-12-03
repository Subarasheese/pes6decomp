/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_attributes.h"
#include "pes6/menu_rating_label.h"

const s32 D_003B3B10[12] = {
    0x650021, 0x650032, 0x650023, 0x65001d, 0x650017, 0x650015,
    0x650034, 0x650013, 0x65000b, 0x650007, 0x650005, 0x650001
};

void func_002E6800(MenuRatingRow *row, s32 index)
{
    if (row->panel->mode == 2 || index < 0 || index > 11) {
        row->kind = RATING_HIDDEN;
        return;
    }
    row->attribute = index;
    row->style = 3;
    setRatingLabelText(row, func_001F08B0(D_003B3B10[row->attribute]));
    setRatingSideSprites(row, 0, 0);
    setRatingSideSprites(row, 1, 0);
    func_001EF900(row->indicator, 0);
    func_002E69E0(row);
}
