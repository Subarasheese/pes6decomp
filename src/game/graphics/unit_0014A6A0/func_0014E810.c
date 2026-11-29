/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"

void func_0014E810(const ImageVertexColor *src, ImageVertexColor *dst, s32 start, s32 count,
                   u8 alpha) {
    s32 i;
    src += start;
    dst += start;
    for (i = 0; i < count; i++) {
        dst->alpha = (src->alpha * alpha) >> 8;
        ++src;
        ++dst;
    }
}
