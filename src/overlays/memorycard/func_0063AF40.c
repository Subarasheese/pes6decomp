/* compiler: mwcc-3.0.1b210 */
#include "pes6/widget_geometry.h"
void func_0063AF40(WidgetGeometry *widget, f32 x, f32 y) {
    WidgetPosition position;
    if (!widget)
        return;
    func_001EE5D0(widget, &position);
    position.x = x;
    position.y = y;
    func_001EF860(widget, &position);
}
