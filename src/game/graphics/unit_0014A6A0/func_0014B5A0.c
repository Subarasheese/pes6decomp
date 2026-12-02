/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_conversion.h"

extern void *memset(void *dest, s32 fill, u32 bytes);

Pes6TextureFile *func_0014B5A0(Pes6TextureFile *source, s32 id)
{
    s32 width = func_001454B0(source), height = func_001454A0(source);
    const u8 *src = Pes6Texture_GetPixels(source);
    const ImageVertexColor *clut = Pes6Texture_GetClut(source);
    Pes6TextureFile *texture;
    u8 *dst;
    ImageVertexColor *colors;
    s32 x, y;
    const u8 *scan = src;
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            if (*scan++ > 15)
                return 0;
        }
    }
    texture = func_00151600(0, id, TEXTURE_INDEX4, width, height, 0, 1);
    dst = Pes6Texture_GetPixels(texture);
    colors = Pes6Texture_GetClut(texture);
    memset(colors, 0, 16 * sizeof(*colors));
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            if (x & 1)
                *dst++ |= (u8)(*src << 4);
            else
                *dst = *src;
            src++;
        }
    }
    for (x = 0; x < 16; x++)
        *colors++ = clut[clutIndex(x)];
    return texture;
}
