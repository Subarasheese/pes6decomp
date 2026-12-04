/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_widget_anchor.h"
void func_00B8FF10(void *widget, void *parent, u16 anchor) {
    WidgetPosition bounds, position;
    s32 x, y;
    func_001D7A20(parent, &bounds, anchor);
    y = (s32)bounds.y;
    x = (s32)bounds.x;
    func_001D7BE0(widget, &position);
    position.x = x;
    position.y = y;
    func_001D7CE0(widget, &position);
}
