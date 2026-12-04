/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette_entry.h"
#include "pes6/texture_palette_filters.h"

void func_0014FA10(Pes6TextureFile *dest, Pes6TextureFile *source, const ImageVertexColor *color,
                   s32 first, s32 count) {
    s32 end = first + count;
    s32 i;
    for (i = first; i < end; ++i) {
        ImageVertexColor *to = texturePaletteEntry(dest, i);
        const ImageVertexColor *from = texturePaletteEntry(source, i);
        if (from->red - color->red < 0)
            to->red = 0;
        else
            to->red = from->red - color->red;
        if (from->green - color->green < 0)
            to->green = 0;
        else
            to->green = from->green - color->green;
        if (from->blue - color->blue < 0)
            to->blue = 0;
        else
            to->blue = from->blue - color->blue;
        if (from->alpha - color->alpha < 0)
            to->alpha = 0;
        else
            to->alpha = from->alpha - color->alpha;
    }
    Pes6TextureCache_Invalidate(Pes6Texture_GetCacheKey(dest));
}
