/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette_entry.h"
#include "pes6/texture_palette_filters.h"

void func_0014F8F0(Pes6TextureFile *dest, const ImageVertexColor *color, s32 first, s32 count) {
    s32 end = first + count;
    s32 i;
    for (i = first; i < end; ++i) {
        ImageVertexColor *to = texturePaletteEntry(dest, i);

        *to = *color;
    }
    Pes6TextureCache_Invalidate(Pes6Texture_GetCacheKey(dest));
}
