/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette_entry.h"
#include "pes6/texture_palette_filters.h"

void func_0014FC20(Pes6TextureFile *dest, Pes6TextureFile *source, const ImageVertexColor *color,
                   s32 first, s32 count) {
    s32 end = first + count;
    s32 i;
    for (i = first; i < end; ++i) {
        ImageVertexColor *to = texturePaletteEntry(dest, i);
        const ImageVertexColor *from = texturePaletteEntry(source, i);
        to->red = from->red * color->red / 255;
        to->green = from->green * color->green / 255;
        to->blue = from->blue * color->blue / 255;
        to->alpha = from->alpha * color->alpha / 255;
    }
    Pes6TextureCache_Invalidate(Pes6Texture_GetCacheKey(dest));
}
