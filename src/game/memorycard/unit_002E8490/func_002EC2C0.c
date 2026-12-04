/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_selection_grid.h"
#include "pes6/widget_position.h"

extern s32 D_003B3F88[], D_003B3F94[];
extern s32 func_001D7A20(void *panel, WidgetPosition *rect, u16 anchor);
struct EmblemGrid;
extern void func_002E3330(struct EmblemGrid *emblem, const WidgetPosition *position),
    func_002E4500(void *details, WidgetPosition *position);

void func_002EC2C0(CardSelectionGrid *grid, WidgetPosition *origin)
{
    WidgetPosition position, bounds;
    position.x = origin->x;
    position.y = origin->y;
    position.z = grid->depth;
    position.w = 1.0f;
    func_001D7CE0(grid->panel, &position);
    func_001D7A20(grid->panel, &bounds, D_003B3F94[grid->style]);
    position.x = bounds.x;
    position.y = bounds.y;
    position.z = -1.0f + grid->depth;
    position.w = 1.0f;
    func_002E4500(grid->details, &position);
    func_001D7A20(grid->panel, &bounds, D_003B3F88[grid->style]);
    position.x = bounds.x;
    position.y = bounds.y;
    position.z = grid->depth;
    position.w = 1.0f;
    func_002E3330(grid->emblem, &position);
    grid->dirty = 1;
}
