/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"

extern MenuSpriteList *D_00537AEC[];

void *func_0020C9E0(s32 index, TextureCoordinate **coordinates, TexturePoint **points,
    u16 *width, u16 *height)
{
    return func_0020C570(D_00537AEC[0], index, coordinates, points, width, height);
}
