/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

extern ColoredQuad *func_001EDD00(void *imageBank);

void func_002E3AD0(EmblemCell *cell, EmblemGrid *grid)
{
    cell->grid = grid;
    cell->images[1] = func_001EDD00(grid->imageBank);
    {
        WidgetColor color = { 0, 0, 0, 128 };
        if (cell)
            func_001EEE60(cell->images[1], &color);
    }
    cell->images[0] = func_001EDD00(cell->grid->imageBank);
    cell->hasTeam = 1;
    cell->visible = 1;
    cell->overlayVisible = 0;
    showEmblemCell(cell);
    func_002E3CD0(cell, cell->grid->style, 106);
}
