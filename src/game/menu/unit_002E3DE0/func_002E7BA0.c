/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"

extern const char D_003DC750[];
extern int sprintf(char *buffer, const char *format, ...);
extern void func_002E8030(MenuRatingRow *row, s32 side, f32 fraction, const WidgetColor *color);

const s32 D_003B3910[4] = { 10, 9, 8, 7 };

void func_002E7BA0(MenuRatingRow *row, s32 limit, s32 side)
{
    WidgetPosition bounds;
    char text[8];
    RatingTextColors colors;
    s32 style, value;
    if (!ratingPlayerForSide(row->panel, side) || (row->panel->side == 0 && side == 1)) {
        func_001F3D10(row->values[side].label, 0);
        setRatingSideSprites(row, side, 0);
        return;
    }
    row->values[side].value = clampRatingIndex(row->values[side].value, 0, limit);
    setDefaultRatingColors(&colors);
    if (limit == 8) {
        value = row->values[side].value + 1;
        if (value == 8) {
            style = 2;
            func_0020E310(D_003B3910[0], &colors.face);
        } else if (value == 7) {
            style = 2;
            func_0020E310(D_003B3910[1], &colors.face);
        } else
            style = 0;
    } else {
        value = row->values[side].value;
        if (value >= 95) {
            style = 2;
            func_0020E310(D_003B3910[0], &colors.face);
        } else if (value >= 90) {
            style = 2;
            func_0020E310(D_003B3910[1], &colors.face);
        } else if (value >= 80) {
            style = 2;
            func_0020E310(D_003B3910[2], &colors.face);
        } else if (value >= 75) {
            style = 2;
            func_0020E310(D_003B3910[3], &colors.face);
        } else
            style = 0;
    }
    func_002E8030(row, side, (f32)value / (f32)limit, &colors.face);
    sprintf(text, D_003DC750, value);
    copyRatingPosition(&bounds, row->panel->mode, side, D_003B3720, D_003B3750);
    func_002E82D0(row, side, text, &bounds, 2, style, &colors);
}
