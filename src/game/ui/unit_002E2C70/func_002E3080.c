/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

void func_002E3080(EmblemGrid *grid, s32 base, s32 count)
{
    s32 i, first, end;
    if (!grid)
        return;
    first = clampEmblemIndex(0, grid->count - 1);
    end = clampEmblemIndex(first + count, grid->count);
    for (i = first; i < end; ++i)
        func_002E3A50(&grid->cells[i], base + i - first);
}
