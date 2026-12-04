/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_rating_label.h"
#include "pes6/menu_widget_anchor.h"

extern const WidgetPosition D_003B3840[3];

const WidgetRect D_003B38E0[2] = {
    { 117, 125, 1, 1 }, { 121, 125, 1, 1 }
};

const WidgetColor D_003B38F0[4] = {
    { 248, 64, 116, 255 }, { 255, 242, 0, 255 },
    { 115, 115, 115, 255 }, { 0, 0, 0, 255 }
};

const WidgetRect D_003B3900[2] = {
    { 0, 42, 11, 12 }, { 11, 42, 11, 12 }
};

void func_002E7E50(MenuRatingRow *row)
{
    WidgetPosition size, position, origin;
    s32 delta;
    s32 color, frame;
    if (!row->panel->params[0] || !row->panel->params[1] || !row->panel->side) {
        func_001EF900(row->indicator, 0);
        return;
    }
    delta = row->values[1].value - row->values[0].value;
    if (!delta) {
        func_001EF900(row->indicator, 0);
        return;
    }
    if (delta > 9) {
        color = 0;
        frame = 0;
    } else if (delta > 0) {
        color = 1;
        frame = 0;
    } else if (delta > -10) {
        color = 2;
        frame = 1;
    } else {
        color = 3;
        frame = 1;
    }
    enableRatingSpriteOwner(row);
    if (!row->indicator) {
        row->indicator = func_001F2410(row->spriteOwner);
        func_001EEAC0(row->indicator, func_001E6E10(20000));
        memcpy(&position, &D_003B3840[row->panel->mode], sizeof(position));
        size.x = 0.0f;
        size.y = 0.0f;
        size.z = position.z;
        size.w = position.w;
        func_001EF370(row->indicator, &size);
        origin.x = position.x;
        origin.y = position.y;
        origin.z = 0.0f;
        origin.w = 0.0f;
        func_001EF860(row->indicator, &origin);
    }
    func_001EF900(row->indicator, 1 & row->visible);
    func_001EEE60(row->indicator, &D_003B38F0[color]);
    func_001EE630(row->indicator, &D_003B3900[frame]);
}
