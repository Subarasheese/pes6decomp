/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_conversion.h"
#include "pes6/heap.h"

extern void *memset(void *dest, s32 value, u32 size);

Pes6TextureFile *func_0014C0A0(Pes6TextureFile *source, s32 id)
{
    s32 width = func_001454B0(source), height = func_001454A0(source);
    const ImageVertexColor *src = Pes6Texture_GetPixels(source);
    u8 *dst;
    ImageVertexColor *clut;
    Pes6TextureFile *texture;
    s32 x, y, index, count;
    texture = func_00151600(0, id, TEXTURE_INDEX4, width, height, 0, 1);
    dst = Pes6Texture_GetPixels(texture);
    clut = Pes6Texture_GetClut(texture);
    memset(clut, 0, 16 * sizeof(*clut));
    count = 0;
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            for (index = 0; index < count; index++) {
                if (src->red == clut[index].red && src->green == clut[index].green &&
                    src->blue == clut[index].blue && src->alpha == clut[index].alpha)
                    break;
            }
            if (index == count) {
                if (count == 16) {
                    Pes6Heap_Free(texture);
                    return 0;
                }
                clut[count] = *src;
                count++;
            }
            if (x & 1)
                *dst++ |= (u8)(index << 4);
            else
                *dst = index;
            src++;
        }
    }
    return texture;
}
