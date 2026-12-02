/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_textures.h"

extern s32 func_002DEE20(s32 resource, s32 cacheKey, s32 kind);
extern void func_0020A380(s32 group, s32 kind, s32 team);

void func_00366490(void)
{
    s32 i;
    if (competitionTextureMode() || !D_00591BBA[0])
        return;
    for (i = 0; i < COMPETITION_TEXTURE_COUNT; ++i) {
        if (D_0061ED60.items[i].active) {
            func_002DEE20(D_0061ED60.items[i].resource, D_0061ED60.items[i].cacheKey, 15);
            func_00209C60(D_0061ED60.group, 2);
            func_0020A380(D_0061ED60.group, 1, D_0061ED60.items[i].teamId);
        }
    }
}
