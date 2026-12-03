/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/emblem_grid.h"

void func_002E38B0(EmblemCell *cell, s32 team)
{
    s32 style, texture;

    if (!cell)
        return;
    cell->hasTeam = 1;
    style = cell->grid->style;
    texture = func_00209C00(cell->grid->textureBank, team);
    if (texture == cell->texture) {
        showEmblemCell(cell);
        return;
    }
    func_0020A2A0(cell->grid->textureBank, emblemStyle(cell->grid), cell->texture);
    replaceEmblemCell(cell, style, texture);
}
