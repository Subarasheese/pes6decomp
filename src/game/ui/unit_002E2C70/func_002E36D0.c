/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

void func_002E36D0(EmblemCell *cell, u8 visible)
{
    if (!cell)
        return;
    cell->visible = visible;
    showEmblemCell(cell);
}
