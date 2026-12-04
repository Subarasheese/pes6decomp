/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"
#include "pes6/menu_widget_anchor.h"

extern const WidgetRect D_003B38E0[2];

const WidgetPosition D_003B37E0[3] = {
    { 121, 4, 33, 6 }, { 127, 4, 27, 6 }, { 236, 5, 35, 6 }
};

const WidgetPosition D_003B3810[3] = {
    { 0, 0, 0, 0 }, { 187, 4, 27, 6 }, { 0, 0, 0, 0 }
};

void func_002E8030(MenuRatingRow *row, s32 side, f32 fraction, const WidgetColor *color)
{
    WidgetPosition fill, bounds, border, origin;
    void *texture;
    s32 i;
    if (!ratingPlayerForSide(row->panel, side) || row->panel->mode == 0) {
        setRatingSideSprites(row, side, 0);
        return;
    }
    enableRatingSpriteOwner(row);
    for (i = 0; i < 2; ++i) {
        if (!row->values[side].sprites[i])
            row->values[side].sprites[i] = func_001F2410(row->spriteOwner);
    }
    texture = func_001E6E10(20000);
    func_001EEAC0(row->values[side].sprites[0], texture);
    func_001EE630(row->values[side].sprites[0], &D_003B38E0[0]);
    copyRatingPosition(&bounds, row->panel->mode, side, D_003B37E0, D_003B3810);
    fill.x = 0.0f;
    fill.y = 0.0f;
    fill.z = bounds.z;
    fill.w = bounds.w;
    border.x = -1.0f;
    border.y = -1.0f;
    border.z = 2.0f + bounds.z;
    border.w = 2.0f + bounds.w;
    func_001EF370(row->values[side].sprites[0], &border);
    origin.x = bounds.x - 1.0f;
    origin.y = bounds.y - 1.0f;
    origin.z = 0.0f;
    origin.w = 0.0f;
    func_001EF860(row->values[side].sprites[0], &origin);
    func_001EEAC0(row->values[side].sprites[1], texture);
    func_001EE630(row->values[side].sprites[1], &D_003B38E0[1]);
    fill.z *= fraction;
    func_001EF370(row->values[side].sprites[1], &fill);
    func_001EF860(row->values[side].sprites[1], &origin);
    func_001EEE60(row->values[side].sprites[1], color);
    setRatingSideSprites(row, side, 1);
}
