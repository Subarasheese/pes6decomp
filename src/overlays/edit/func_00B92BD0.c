/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_emblem_grid.h"
#include "pes6/menu_widget_anchor.h"
#include "pes6/clear_bytes.h"
extern f32 func_001D79A0(void *widget, u16 anchor);

void func_00B92BD0(EmblemGrid *grid, void *parent, u16 anchor, f32 x, f32 y) {
    WidgetPosition bounds, position;
    clearBytes(&bounds, sizeof(bounds));
    clearBytes(&position, sizeof(position));
    func_001D7A20(parent, &bounds, anchor);
    position.x = bounds.x + x;
    position.y = bounds.y + y;
    position.z = func_001D79A0(parent, anchor);
    func_002E3330(grid, &position);
}
