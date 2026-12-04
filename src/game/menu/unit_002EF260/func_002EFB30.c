/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_region.h"

void func_002EFB30(MenuDialogRegion *region, const WindowBounds *bounds) {
    DialogMargins margin;
    f32 width, height;
    if (!region)
        return;
    region->bounds = *bounds;
    margin = D_003B3FE0[region->kind];
    width = 2.0f * margin.x;
    if (width > region->bounds.width)
        region->bounds.width = width;
    height = 2.0f * margin.y;
    if (height > region->bounds.height)
        region->bounds.height = height;
    region->dirty = 0;
}
