/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"
extern WidgetPosition D_005228D0;
void func_001B4E60(f32 progress, WidgetGeometry *widget, const WidgetPosition *from,
                   const WidgetPosition *to) {
    WidgetPosition value;
    f32 remaining = 1.0f - progress;
    if (!to)
        to = &D_005228D0;
    if (!from)
        from = &D_005228D0;
    value.x = to->x - remaining * (to->x - from->x);
    value.y = to->y - remaining * (to->y - from->y);
    value.z = to->z - remaining * (to->z - from->z);
    value.w = to->w - remaining * (to->w - from->w);
    func_001EF370(widget, &value);
}
