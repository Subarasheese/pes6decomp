/* compiler: mwcc-3.0.1b151 */
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/ui_texture.h"

s32 D_00376A80[5] = {0x7fffffff, INDEXED4, INDEXED8, 2, 0};

s32 func_0014D720(Pes6TextureFile *file)
{
    s32 i;
    for (i = 0; i < 5; i++) {
        if (file->format == D_00376A80[i])
            return i;
    }
    return 0;
}
