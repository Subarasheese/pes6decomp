/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_conversion.h"

Pes6TextureFile *func_0014C650(Pes6TextureFile *source, s32 id)
{
    s32 width = func_001454B0(source), height = func_001454A0(source);
    const u8 *src = Pes6Texture_GetPixels(source);
    const ImageVertexColor *clut = Pes6Texture_GetClut(source);
    Pes6TextureFile *texture = func_00151600(0, id, TEXTURE_RGBA16, width, height, 0, 1);
    Pes6TextureColor16 *dst = Pes6Texture_GetPixels(texture);
    s32 x, y;
    ImageVertexColor color;

    for (y = 0; y < height; y++) {
        for (x = 0; x < width / 2; x++) {
            color = clut[*src & 15];
            dst->red = color.red >> 3;
            dst->green = color.green >> 3;
            dst->blue = color.blue >> 3;
            dst->alpha = color.alpha ? 1 : 0;
            dst++;
            color = clut[(*src++ >> 4) & 15];
            dst->red = color.red >> 3;
            dst->green = color.green >> 3;
            dst->blue = color.blue >> 3;
            dst->alpha = color.alpha ? 1 : 0;
            dst++;
        }
    }
    return texture;
}
