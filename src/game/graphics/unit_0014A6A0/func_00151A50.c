/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_conversion.h"

extern const s32 D_003768F0[5];
extern void *func_00153FD0(s32 heap, s32 count, s32 size);

Pes6TextureFile *func_00151A50(s32 format, s32 width, s32 height, s32 heap)
{
    s32 nibblesPerPixel = D_003768F0[format];
    s32 area = width * height;
    s32 bytes = 0x40;
    bytes += (nibblesPerPixel * area) / 2;
    switch (format) {
    case TEXTURE_INDEX8:
        bytes += 256 * sizeof(ImageVertexColor);
        break;
    case TEXTURE_INDEX4:
        bytes += 16 * sizeof(ImageVertexColor);
        break;
    }
    return func_00153FD0(heap, bytes, 1);
}

const s32 D_003768F0[5] = {0, 1, 2, 4, 8};
