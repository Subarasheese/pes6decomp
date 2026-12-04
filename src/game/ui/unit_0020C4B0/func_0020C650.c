/* compiler: mwcc-3.0.1b198 */
#include "pes6/menu_sprite_texture.h"
#include "pes6/heap.h"

void func_0020C650(MenuSpriteList *list)
{
    s32 i;
    if (!list)
        return;
    for (i = 0; i < list->count; i++)
        func_001DC980(list->items[i]);
    if (list->items)
        Pes6Heap_Free(list->items);
    if (list)
        Pes6Heap_Free(list);
}
