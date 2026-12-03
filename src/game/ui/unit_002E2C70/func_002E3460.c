/* compiler: mwcc-3.0.1b210 */
#include "pes6/emblem_grid.h"
#include "pes6/heap.h"
#include "pes6/menu_window.h"

const WindowSize D_003B36C0[] = {
    { 0.0f, 0.0f },
    { 32.0f, 32.0f },
    { 64.0f, 64.0f },
};
extern MenuTree *func_0020A550(s32 capacity);
extern void *func_001EE0D0(void);
extern void func_001EDAE0(void *imageBank, s32 flag), func_001EDA30(void *imageBank, s32 flag);
extern void func_001EDA50(void *imageBank, const EmblemPosition *origin);
extern void func_002E3800(EmblemCell *cell, const EmblemPosition *position), func_002E3AD0(EmblemCell *cell, EmblemGrid *grid);

EmblemGrid *func_002E3460(s32 style, const WidgetPosition *bounds, s32 columns, s32 rows)
{
    EmblemPosition position;
    s32 count, y, x;
    EmblemGrid *grid;

    if (!bounds)
        return 0;
    count = columns * rows;
    if (count <= 0)
        return 0;
    grid = Pes6Heap_Alloc(1, sizeof(*grid));
    grid->count = count;
    grid->textureBank = func_0020A550(count + 1);
    grid->imageBank = func_001EE0D0();
    position.x = bounds->x;
    position.y = bounds->y;
    position.z = 0.0f;
    position.w = 0.0f;
    func_001EDA50(grid->imageBank, &position);
    func_001EDAE0(grid->imageBank, 1);
    func_001EDA30(grid->imageBank, 1);
    grid->style = style;
    grid->spacingX = bounds->z;
    grid->spacingY = bounds->w;
    grid->width = D_003B36C0[grid->style].width;
    grid->height = D_003B36C0[grid->style].height;
    grid->columns = columns;
    grid->rows = rows;
    grid->cells = Pes6Heap_Alloc(grid->count, sizeof(*grid->cells));
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    position.w = 0.0f;
    for (y = 0; y < grid->rows; ++y) {
        for (x = 0; x < grid->columns; ++x) {
            func_002E3AD0(&grid->cells[x + y * grid->columns], grid);
            func_002E3800(&grid->cells[x + y * grid->columns], &position);
            position.x += grid->spacingX;
        }
        position.x = 0.0f;
        position.y += grid->spacingY;
    }
    return grid;
}
