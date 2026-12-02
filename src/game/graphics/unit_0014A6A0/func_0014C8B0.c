/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_conversion.h"

Pes6TextureFile *func_0014C8B0(Pes6TextureFile *source, s32 id)
{
    s32 width = func_001454B0(source), height = func_001454A0(source);
    const u8 *src = Pes6Texture_GetPixels(source);
    const ImageVertexColor *clut = Pes6Texture_GetClut(source);
    Pes6TextureFile *texture = func_00151600(0, id, TEXTURE_RGBA32, width, height, 0, 1);
    ImageVertexColor *dst = Pes6Texture_GetPixels(texture);
    s32 x, y;
    for (y = 0; y < height; y++) {
        for (x = 0; x < width / 2; x++) {
            *dst++ = clut[*src & 15];
            *dst++ = clut[(*src++ >> 4) & 15];
        }
    }
    return texture;
}
