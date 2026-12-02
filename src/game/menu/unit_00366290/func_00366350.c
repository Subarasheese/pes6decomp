/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_textures.h"

void func_00366350(void)
{
    s32 i;
    for (i = 0; i < COMPETITION_TEXTURE_COUNT; ++i) {
        if (D_0061ED60.items[i].active) {
            struct Node *texture = func_001E6E10(D_0061ED60.items[i].cacheKey);
            if (texture)
                func_001E6C50(texture);
            D_0061ED60.items[i].active = 0;
        }
    }
}
