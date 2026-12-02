/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

MenuSprite *func_0020C4B0(MenuSpriteList *list, s32 index)
{
    MenuSprite *sprite = 0;
    if (list != 0) {
        if (index < list->count)
            sprite = list->items[index];
    }
    return sprite;
}
