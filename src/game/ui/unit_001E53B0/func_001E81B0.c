/* compiler: mwcc-3.0.1b151 */
#include "pes6/ui_texture.h"

extern Pes6TextureFile *func_0014AFA0(s32 key, s32 newKey, s32 mode);

void *func_001E81B0(s32 key, s32 newKey, s32 mode)
{
    void *texture = 0;
    Pes6TextureFile *file = func_0014AFA0(key, newKey, mode);
    if ((s32)file != 0)
        texture = func_001E6D00(file);
    return texture;
}
