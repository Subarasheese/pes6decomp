/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_widget_anchor.h"
#include "pes6/clear_bytes.h"

void func_00B92EB0(void *item, void *group, u16 anchor, s32 column, s32 row, s32 steps) {
    WidgetPosition position, bounds;
    f32 target;
    clearBytes(&position, sizeof(position));
    clearBytes(&bounds, sizeof(bounds));
    if (!item || !group)
        return;
    func_001D7BE0(item, &position);
    func_001D7A20(group, &bounds, anchor);
    target = bounds.x + bounds.z * column;
    if (steps == 0)
        position.x = target;
    else
        position.x += (target - position.x) / steps;
    target = bounds.y + bounds.w * row;
    if (steps == 0)
        position.y = target;
    else
        position.y += (target - position.y) / steps;
    func_001D7CE0(item, &position);
}
