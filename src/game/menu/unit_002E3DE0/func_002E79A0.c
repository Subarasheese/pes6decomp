/* compiler: mwcc-3.0.1b198 */
#include "pes6/menu_rating_label.h"

typedef struct {
    s32 palette, style;
    const char *text;
} RatingGrade;
extern const char D_003DC6F0[], D_003DC6F8[], D_003DC700[];

const RatingGrade D_003B3920[3] = {
    { 2, 0, D_003DC6F0 }, { 8, 2, D_003DC6F8 }, { 10, 2, D_003DC700 }
};

void func_002E79A0(MenuRatingRow *row, s32 side)
{
    RatingTextColors colors;
    WidgetPosition position;
    s32 width;
    row->values[side].value = clampRatingIndex(row->values[side].value, 0, 2);
    if (!ratingPlayerForSide(row->panel, side) || (row->panel->side == 0 && side == 1)) {
        func_001F3D10(row->values[side].label, 0);
        return;
    }
    setDefaultRatingColors(&colors);
    func_0020E310(D_003B3920[row->values[side].value].palette, &colors.face);
    if (row->panel->mode == 2) {
        copyRatingPosition(&position, row->panel->mode, side, D_003B3780, D_003B37B0);
        width = 2;
    } else {
        copyRatingPosition(&position, row->panel->mode, side, D_003B3720, D_003B3750);
        width = 2;
    }
    func_002E82D0(row, side, D_003B3920[row->values[side].value].text, &position, width,
        D_003B3920[row->values[side].value].style, &colors);
}
