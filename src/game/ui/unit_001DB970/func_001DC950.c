/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_sprite_texture.h"
#include "pes6/ui_texture.h"

void func_001DC950(MenuSprite *sprite)
{
    sprite->texture = func_001E6D00(sprite->file);
}
