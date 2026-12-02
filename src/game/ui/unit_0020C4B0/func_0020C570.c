/* compiler: mwcc-3.0.1b198 */
#include "pes6/menu_sprite_texture.h"

extern TextureCoordinate D_003A8E40[];
extern TexturePoint D_003A8E70[];

void *func_0020C570(MenuSpriteList *list, s32 index, TextureCoordinate **coordinates,
    TexturePoint **points, u16 *outWidth, u16 *outHeight)
{
    void *texture = 0;
    TextureCoordinate *uv = D_003A8E40;
    TexturePoint *pixels = D_003A8E70;
    u16 width = 16, height = 16;
    if (list && index < list->count) {
        MenuSprite *sprite = list->items[index];
        if (sprite) {
            texture = func_001DC900(sprite);
            width = sprite->width;
            height = sprite->height;
            uv = sprite->coordinates;
            pixels = sprite->points;
        }
    }
    if (coordinates)
        *coordinates = uv;
    if (points)
        *points = pixels;
    if (outWidth)
        *outWidth = width;
    if (outHeight)
        *outHeight = height;
    return texture;
}

TextureCoordinate D_003A8E40[4] = {{0, 0, 1}, {1, 0, 1}, {0, 1, 1}, {1, 1, 1}};
TexturePoint D_003A8E70[4] = {{0, 0}, {16, 0}, {0, 16}, {16, 16}};
