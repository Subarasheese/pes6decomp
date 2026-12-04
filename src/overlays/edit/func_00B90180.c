/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_widget_anchor.h"
void func_00B90180(WidgetGeometry *widget, s32 x, s32 y, s32 width, s32 height) {
    WidgetPosition position, rect;
    position.x = x;
    position.y = y;
    position.z = 0;
    position.w = 0;
    func_001EF860(widget, &position);
    rect.x = 0;
    rect.y = 0;
    rect.z = width;
    rect.w = height;
    func_001EF370(widget, &rect);
}
