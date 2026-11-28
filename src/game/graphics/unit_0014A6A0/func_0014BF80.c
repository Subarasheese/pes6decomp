/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"

Pes6TextureFile *func_0014BF80(Pes6TextureFile *source, s32 id) {
    s32 width = func_001454B0(source), height = func_001454A0(source);
    Pes6TextureColor16 *src = Pes6Texture_GetPixels(source);
    Pes6TextureFile *texture = func_00151600(0, id, 4, width, height, 0, 1);
    ImageVertexColor *dst = Pes6Texture_GetPixels(texture);
    s32 x, y;
    for (y = 0; y < height; y++)
        for (x = 0; x < width; x++) {
            dst->red = src->red << 3;
            dst->green = src->green << 3;
            dst->blue = src->blue << 3;
            dst->alpha = src->alpha ? 128 : 0;
            ++src;
            ++dst;
        }
    return texture;
}
