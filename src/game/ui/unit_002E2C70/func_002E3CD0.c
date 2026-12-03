/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"
#include "pes6/menu_widget_anchor.h"
#include "pes6/match_team_resource_slots.h"

extern void *func_00209F60(MenuTree *bank, s32 style, s32 texture, TexturePoint **points, TextureBounds *bounds);

s32 func_002E3CD0(EmblemCell *cell, s32 style, s32 key)
{
    WidgetPosition bounds;
    TexturePoint *points;
    EmblemGrid *grid = cell->grid;
    void *texture;
    s32 i;
    func_0020A460(grid->textureBank, style, key);
    texture = func_00209F60(grid->textureBank, style, key, &points, 0);
    if (!texture)
        return 0;
    bounds.x = 0.0f;
    bounds.y = 0.0f;
    bounds.z = cell->grid->width;
    bounds.w = cell->grid->height;
    for (i = 0; i < 2; ++i) {
        func_001EEAC0((WidgetGeometry *)cell->images[i], texture);
        func_001EE790((WidgetGeometry *)cell->images[i], points);
        func_001EF370((WidgetGeometry *)cell->images[i], &bounds);
    }
    showEmblemCell(cell);
    cell->texture = key;
    return 1;
}
