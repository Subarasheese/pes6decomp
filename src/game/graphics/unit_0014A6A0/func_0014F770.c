/* compiler: mwcc-3.0.1b210 */
#include "pes6/texture_palette_entry.h"

void func_0014F770(Pes6TextureFile *dest, Pes6TextureFile *source, s32 first, s32 count)
{
    s32 index;
    s32 end = first + count;
    for (index = first; index < end; ++index) {
        ImageVertexColor *to = texturePaletteEntry(dest, index);
        ImageVertexColor *from = texturePaletteEntry(source, index);
        to->alpha = from->alpha;
    }
    Pes6TextureCache_Invalidate(Pes6Texture_GetCacheKey(dest));
}
