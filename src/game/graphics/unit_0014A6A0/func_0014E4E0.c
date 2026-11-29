/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_palette.h"

void func_0014E4E0(const ImageVertexColor *src, ImageVertexColor *dst, s32 count,
                   const PaletteColor *to, s32 phase, s32 duration) {
    s32 i;
    for (i = 0; i < count; i++) {
        dst->red = blendPaletteChannel(src->red, to->red, phase, duration);
        dst->green = blendPaletteChannel(src->green, to->green, phase, duration);
        dst->blue = blendPaletteChannel(src->blue, to->blue, phase, duration);
        ++src;
        ++dst;
    }
}
