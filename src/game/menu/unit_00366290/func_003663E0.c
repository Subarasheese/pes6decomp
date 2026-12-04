/* compiler: mwcc-3.0.1b198 */
#include "pes6/competition_textures.h"

void *func_003663E0(s32 teamId)
{
    s32 i;
    void *texture = 0;
    if (competitionTextureMode() || !D_00591BBA[0])
        return 0;
    for (i = 0; i < COMPETITION_TEXTURE_COUNT; ++i) {
        if (D_0061ED60.items[i].active && teamId == D_0061ED60.items[i].teamId)
            texture = func_001E6E10(D_0061ED60.items[i].cacheKey);
    }
    return texture;
}
