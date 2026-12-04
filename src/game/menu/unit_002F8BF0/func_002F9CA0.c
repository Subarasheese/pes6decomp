/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/menu_widget_anchor.h"

typedef struct {
    s32 values[2];
} MenuNumberStyles;

extern MenuNumberStyles D_003B43B8[];
extern s32 func_0020D7B0(WidgetGeometry **digits, s32 capacity, s32 value, s32 style,
    f32 x, f32 y, f32 spacing);

s32 func_002F9CA0(WidgetGeometry **digits, s32 value, s32 capacity, s32 numberStyle,
    void *root, s32 corner, s32 originIndex)
{
    s32 i, count;
    MenuNumberStyles styles;
    MenuAnchorPoint origin;
    WidgetPosition bounds;
    styles = D_003B43B8[0];
    getMenuAnchor(&origin, root, originIndex);
    menuAnchorBounds(&bounds, root, corner, &origin, 0);
    count = func_0020D7B0(digits, capacity, value, styles.values[numberStyle],
        bounds.x + bounds.z, bounds.y, 0.0f);
    for (i = 0; i < count; i++)
        func_001EF900(digits[i], 1);
    return count;
}

MenuNumberStyles D_003B43B8[1] = {{{0, 1}}};
