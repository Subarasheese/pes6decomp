/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_attributes.h"

void func_002E5430(MenuRatingRow *row)
{
    s32 side;
    if (!row)
        return;
    switch (row->kind) {
    case RATING_ABILITY:
        func_002E7360(row);
        break;
    case RATING_SPECIAL_ABILITY:
        readSpecialAbility(row);
        break;
    case RATING_PLAYABLE_POSITION:
        func_002E69E0(row);
        break;
    case RATING_REGISTERED_POSITION:
        readRegisteredPosition(row);
        break;
    case RATING_INJURY_TOLERANCE:
        readInjuryTolerance(row);
        break;
    case RATING_FAVORED_SIDE:
        func_002E6390(row);
        break;
    case RATING_TEXT:
        for (side = 0; side < 2; ++side)
            func_002E5A90(row, side);
        break;
    }
}
