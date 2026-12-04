/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_sprite_texture.h"

f32 func_0020C500(const MenuSpriteList *list, s32 index)
{
    f32 width = 0.0f;
    MenuSprite *sprite;
    if (list && index < list->count && (sprite = list->items[index]) != 0)
        width = (f32)sprite->width;
    return width;
}
