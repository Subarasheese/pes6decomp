/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

void func_002E3150(EmblemGrid *grid, const s32 *teams, s32 count)
{
    s32 i, end;
    if (!grid || !teams)
        return;
    end = clampEmblemIndex(count, grid->count);
    for (i = 0; i < end; ++i)
        func_002E3A50(&grid->cells[i], teams[i]);
}
