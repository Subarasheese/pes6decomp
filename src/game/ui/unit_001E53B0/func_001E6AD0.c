/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_cache_binding.h"
#include "pes6/ui_texture.h"

void func_001E6AD0(void) {
    UiTexture *texture = D_0052B130[0];
    if (!texture)
        return;
    do {
        if (func_00147E60(Pes6Texture_GetCacheKey(texture->file))) {
            if (!texture->kind)
                texture->kind = 1;
        } else
            texture->kind = 0;
        if (texture->kind)
            texture->binding = func_00147E50(Pes6Texture_GetCacheKey(texture->file));
        texture = texture->next;
    } while (texture);
}
