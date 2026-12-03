/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

extern void func_001ED8B0(void *imageBank, WidgetPosition *position);

EmblemPosition *func_002E2D40(EmblemGrid *grid, EmblemPosition *out, s32 index)
{
    WidgetPosition origin;
    EmblemPosition local;
    if (!grid || !out)
        return 0;
    func_001ED8B0(grid->imageBank, &origin);
    func_002E3780(&grid->cells[index], &local);
    out->x = origin.x + local.x;
    out->y = origin.y + local.y;
    out->z = local.z;
    out->w = local.w;
    return out;
}
