/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

EmblemCell *func_002E3370(EmblemGrid *grid, s32 index)
{
    s32 last;
    if (grid == 0)
        return 0;
    last = grid->count - 1;
    return &grid->cells[last < index ? last : (index < 0 ? 0 : index)];
}
