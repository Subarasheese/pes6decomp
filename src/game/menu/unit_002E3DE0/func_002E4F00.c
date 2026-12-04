/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

#include "pes6/heap.h"

extern void func_001F1EA0(MenuWindow *window);

void func_002E4F00(MenuRatings *panel)
{
    s32 i;
    if (!panel)
        return;
    for (i = 0; i < panel->count; ++i)
        func_002E5A30(menuRatingRow(panel, i));
    Pes6Heap_Free(panel->rows);
    func_001F1EA0(panel->window);
    Pes6Heap_Free(panel);
}
