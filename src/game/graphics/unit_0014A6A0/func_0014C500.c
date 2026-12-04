/* compiler: mwcc-3.0.1b151 */
#pragma optimization_level 3
#include "pes6/texture_conversion.h"

Pes6TextureFile *func_0014C500(Pes6TextureFile *source, s32 id)
{
    s32 width = func_001454B0(source), height = func_001454A0(source);
    const ImageVertexColor *src = Pes6Texture_GetPixels(source);
    Pes6TextureFile *texture = func_00151600(0, id, TEXTURE_RGBA16, width, height, 0, 1);
    Pes6TextureColor16 *dst = Pes6Texture_GetPixels(texture);
    s32 x, y;
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            dst->red = src->red >> 3;
            dst->green = src->green >> 3;
            dst->blue = src->blue >> 3;
            dst->alpha = src->alpha ? 1 : 0;
            dst++;
            src++;
        }
    }
    return texture;
}
