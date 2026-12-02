/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_textures.h"
#include "pes6/menu_resource_group.h"

extern MenuTree *func_0020A550(s32 capacity);

void func_00366680(void) {
    func_001C48E8(&D_0061ED60, 0, sizeof(D_0061ED60));
    if (D_00591BBA[0] && !competitionTextureMode()) {
        s32 group = (s32)func_0020A550(COMPETITION_TEXTURE_COUNT);
        func_00209C60(group, 2);
        D_0061ED60.group = group;
    }
}
