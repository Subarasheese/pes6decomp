/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"
#include "pes6/menu_widget_anchor.h"

void func_002E3280(EmblemGrid *grid, f32 width, f32 height)
{
    WidgetPosition bounds;
    s32 i;
    if (!grid)
        return;
    bounds.x = 0.0f;
    bounds.y = 0.0f;
    bounds.z = width;
    bounds.w = height;
    for (i = 0; i < grid->count; ++i) {
        func_001EF370((WidgetGeometry *)grid->cells[i].images[0], &bounds);
        func_001EF370((WidgetGeometry *)grid->cells[i].images[1], &bounds);
    }
    grid->width = width;
    grid->height = height;
}
