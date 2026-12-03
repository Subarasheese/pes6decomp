/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

extern s32 func_001D7A20(void *root, WidgetPosition *bounds, u16 anchor);
extern f32 func_001D79A0(void *root, u16 anchor);

EmblemGrid *func_002E2C70(s32 style, void *root, s32 anchor, s32 columns, s32 rows)
{
    WidgetPosition bounds;
    EmblemGrid *grid;
    if (!root)
        return 0;
    if (!func_001D7A20(root, &bounds, (u16)anchor))
        return 0;
    grid = func_002E3460(style, &bounds, columns, rows);
    if (!grid)
        return 0;
    setEmblemGridDepth(grid, func_001D79A0(root, (u16)anchor));
    return grid;
}
