/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/emblem_grid.h"

void func_002E3980(EmblemCell *cell, s32 texture)
{
    s32 style;

    if (!cell)
        return;
    cell->hasTeam = 1;
    if (texture == cell->texture) {
        showEmblemCell(cell);
        return;
    }
    func_0020A2A0(cell->grid->textureBank, emblemStyle(cell->grid), cell->texture);
    style = cell->grid->style;
    replaceEmblemCell(cell, style, texture);
}
