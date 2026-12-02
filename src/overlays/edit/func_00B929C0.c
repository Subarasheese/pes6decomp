/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

void func_00B929C0(void *root, void *widget, u16 anchor, s32 row, s32 animated)
{
    WidgetPosition position, bounds;
    f32 target;
    s32 divisor;
    func_001D7A20(root, &bounds, anchor);
    func_001D7BE0(widget, &position);
    if (animated == 1)
        divisor = 2;
    else
        divisor = 0;
    target = -bounds.w * (f32)row;
    if (!divisor)
        position.y = target;
    else
        position.y += (target - position.y) / (f32)divisor;
    func_001D7CE0(widget, &position);
}
