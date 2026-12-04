/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_texture_format.h"

void Pes6Texture_SetClut(Pes6TextureFile *file, const ImageVertexColor *palette) {
    s32 bytes;
    switch (Pes6Texture_GetPsm(file)) {
    case INDEXED4:
        bytes = 16 * sizeof(*palette);
        break;
    case INDEXED8:
        bytes = 256 * sizeof(*palette);
        break;
    default:
        bytes = 0;
        break;
    }
    func_001C4730(Pes6Texture_GetClut(file), palette, bytes);
    Pes6TextureCache_Invalidate(Pes6Texture_GetCacheKey(file));
}
