/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_emblem_grid.h"
#include "pes6/menu_widget_anchor.h"
#include "pes6/clear_bytes.h"
extern f32 func_001D79A0(void *widget, u16 anchor);

s32 func_00B92DE0(EmblemGrid **slot, s32 style, void *parent, u16 anchor, s32 columns, s32 rows,
                  s32 keepSize) {
    WidgetPosition bounds;
    clearBytes(&bounds, sizeof(bounds));
    if (!slot || *slot)
        return 0;
    *slot = func_002E2C70(style, parent, anchor, columns, rows);
    if (!keepSize) {
        func_001D7A20(parent, &bounds, anchor);
        func_002E3280(*slot, bounds.z, bounds.w);
    }
    return 1;
}
