/* compiler: mwcc-3.0.1b198 */
#include "pes6/texture_palette.h"

void func_00150FF0(Pes6TextureFile *dest, Pes6TextureFile *source) {
    ImageVertexColor *saved = Pes6Texture_GetClut(source);
    s32 bytes;
    switch (Pes6Texture_GetPsm(dest)) {
    case INDEXED4:
        bytes = 64;
        break;
    case INDEXED8:
        bytes = 1024;
        break;
    default:
        bytes = 0;
    }
    func_001C4730(Pes6Texture_GetClut(dest), saved, bytes);
    Pes6TextureCache_Invalidate(Pes6Texture_GetCacheKey(dest));
}
