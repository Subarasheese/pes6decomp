/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

extern void func_001EDD90(void *bank), func_0020A540(void *bank), Pes6Heap_Free(void *allocation);

void func_002E33D0(EmblemGrid *grid)
{
    s32 i;

    if (grid != 0) {
        for (i = 0; i < grid->count; ++i)
            func_002E3A60(&grid->cells[i]);
        Pes6Heap_Free(grid->cells);
        func_001EDD90(grid->imageBank);
        func_0020A540(grid->textureBank);
        Pes6Heap_Free(grid);
    }
}
