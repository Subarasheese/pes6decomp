/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"

extern void func_001EF860(ColoredQuad *image, const EmblemPosition *position);

void func_002E3800(EmblemCell *cell, const EmblemPosition *position)
{
    EmblemPosition overlay;
    if (!cell || !position)
        return;
    func_001EF860(cell->images[0], position);
    overlay.x = position->x + (3.0f * cell->grid->width) / 64.0f;
    overlay.y = position->y + (3.0f * cell->grid->height) / 64.0f;
    overlay.z = position->z;
    overlay.w = 0.0f;
    func_001EF860(cell->images[1], &overlay);
}
