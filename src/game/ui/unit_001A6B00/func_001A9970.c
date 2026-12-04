/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_model_variants.h"

extern u8 D_003E98C8;

static inline void releaseModelTexture(PlayerModelTexture **slot)
{
    PlayerModelTexture *texture = *slot;
    if (texture) {
        *slot = 0;
        D_003E98C8 = texture->texture;
        if (--texture->references <= 0)
            texture->references = 0;
    }
}

void func_001A9970(PlayerModelView *view)
{
    PlayerModelTexture **slot = &D_00521D50[view->index];
    PlayerModelTexture *texture;
    if (*slot)
        releaseModelTexture(slot);
    texture = func_001A9A20(view);
    ++texture->references;
    D_00521D50[view->index] = texture;
}
