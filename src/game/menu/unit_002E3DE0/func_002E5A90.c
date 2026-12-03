/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"
#include "pes6/menu_rating_attributes.h"

extern void func_002E7450(MenuRatingRow *row, s32 side);
extern int sprintf(char *buffer, const char *format, ...);

const char D_003DC750[] __attribute__((aligned(8))) = "%d";

void func_002E5A90(MenuRatingRow *row, s32 side)
{
    switch (row->style) {
    case 0:
        func_002E7BA0(row, 99, side);
        break;
    case 1:
        func_002E7BA0(row, 8, side);
        break;
    case 2:
        func_002E79A0(row, side);
        break;
    case 3:
        func_002E77F0(row, side);
        break;
    case 4:
        func_002E75F0(row, side);
        break;
    case 5: {
        WidgetPosition position;
        char text[8];
        if (!ratingPlayerForSide(row->panel, side) || (row->panel->side == 0 && side == 1)) {
            func_001F3D10(row->values[side].label, 0);
            setRatingSideSprites(row, side, 0);
            break;
        }
        sprintf(text, D_003DC750, row->values[side].value);
        copyRatingPosition(&position, row->panel->mode, side, D_003B3780, D_003B37B0);
        func_002E82D0(row, side, text, &position, 18, 0, 0);
        break;
    }
    case 6: {
        WidgetPosition position;
        if (!ratingPlayerForSide(row->panel, side) || (row->panel->side == 0 && side == 1)) {
            func_001F3D10(row->values[side].label, 0);
            setRatingSideSprites(row, side, 0);
            break;
        }
        copyRatingPosition(&position, row->panel->mode, side, D_003B3780, D_003B37B0);
        func_002E82D0(row, side, func_001F08B0(row->values[side].value), &position, 18, 0, 0);
        break;
    }
    case 7:
        func_002E7450(row, side);
        break;
    }
}
