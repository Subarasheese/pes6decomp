/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_texture.h"

void *func_001E6E10(s32 key)
{
    UiTexture *texture = D_0052B130[0];
    if (texture)
        return findUiTextureFrom(texture, key);
    return 0;
}
