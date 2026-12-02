/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_sprite_texture.h"
#include "pes6/ui_texture.h"
#include "pes6/heap.h"

extern u8 D_0052ABFC[];

void func_001DC980(MenuSprite *sprite)
{
    if (sprite) {
        MenuSprite *previous = sprite->previous, *next = sprite->next;
        if (previous)
            previous->next = next;
        else
            D_0052ABF0[0].head = next;
        if (next)
            next->previous = previous;
        else
            D_0052ABF0[0].tail = previous;
        {
            u8 *flags = &D_0052ABFC[sprite->id - MENU_SPRITE_FIRST_ID];
            *flags &= 0xFE;
        }
        func_001E6C50(sprite->texture);
        Pes6Heap_Free(sprite);
    }
}
