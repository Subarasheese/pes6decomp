/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"

void func_002E5F60(MenuRatingRow *row, s32 index)
{
    row->style = clampRatingIndex(index, 0, 7);
    switch (index) {
    case 0:
    case 1:
        setRatingSideSprites(row, 0, 1);
        setRatingSideSprites(row, 1, 1);
        break;
    case 2:
    case 3:
    case 5:
    case 6:
        setRatingSideSprites(row, 0, 0);
        setRatingSideSprites(row, 1, 0);
        break;
    case 4:
        func_001F3D10(row->values[0].label, 0);
        func_001F3D10(row->values[1].label, 0);
        break;
    default:
        row->kind = RATING_HIDDEN;
        return;
    }
    func_001EF900(row->indicator, 0);
}
