/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_textures.h"

extern s32 func_00235B60(void);
extern u8 func_002321B0(u8 stage);
extern u16 func_00235360(u8 rank);
extern s32 func_0020A4B0(s32 group, s32 kind, s32 team);
extern s32 func_00209D90(s32 group, s32 kind, s32 team, void **output);

void func_00366540(void)
{
    s32 i, count;
    if (competitionTextureMode() || !D_00591BBA[0])
        return;
    count = func_002321B0((u8)func_00235B60());
    if (count > COMPETITION_TEXTURE_COUNT)
        count = COMPETITION_TEXTURE_COUNT;
    for (i = 0; i < count; ++i) {
        s32 cacheKey = COMPETITION_TEXTURE_FIRST_KEY + i;
        if (!func_001E6E10(cacheKey)) {
            s32 teamId = func_00235360((u8)i);
            s32 resource;
            func_00209C60(D_0061ED60.group, 2);
            func_0020A4B0(D_0061ED60.group, 1, teamId);
            func_00209C60(D_0061ED60.group, 2);
            resource = func_00209D90(D_0061ED60.group, 1, teamId, 0);
            D_0061ED60.items[i].teamId = teamId;
            D_0061ED60.items[i].resource = resource;
            D_0061ED60.items[i].cacheKey = cacheKey;
            D_0061ED60.items[i].active = 1;
        }
    }
}
