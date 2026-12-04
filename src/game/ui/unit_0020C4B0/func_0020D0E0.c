/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_sprite_texture.h"

extern MenuSpriteList *D_00537AF8[];

void *func_0020D0E0(s32 side, s32 slot, TextureCoordinate **coordinates, TexturePoint **points,
    u16 *width, u16 *height)
{
    s32 index = (s32)((u32)slot + ((u32)side << 5));
    void *texture = 0;
    if (index < 64)
        texture = func_0020C570(D_00537AF8[0], index, coordinates, points, width, height);
    return texture;
}
