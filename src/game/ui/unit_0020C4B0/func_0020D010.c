/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"

extern MenuSpriteList *D_00537AE0[];

MenuSpriteList *func_0020D010(u32 style)
{
    if (style >= 6)
        style = 0;
    return D_00537AE0[style];
}
