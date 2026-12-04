/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_region.h"

void func_002EFBD0(MenuDialogRegion *region, const WindowBounds *bounds) {
    DialogMargins margin;
    f32 width, height;
    if (!region)
        return;
    region->inner = *bounds;
    margin = D_003B3FE0[region->kind];
    width = 2.0f * margin.x;
    if (width > region->inner.width)
        region->inner.width = width;
    height = 2.0f * margin.y;
    if (height > region->inner.height)
        region->inner.height = height;
}
