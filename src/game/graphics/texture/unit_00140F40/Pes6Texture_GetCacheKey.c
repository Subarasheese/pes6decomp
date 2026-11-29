#include "pes6/texture_palette.h"
s32 Pes6Texture_GetCacheKey(Pes6TextureFile *texture) {
    return texture->cacheKey;
}
