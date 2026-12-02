/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_pixels.h"

s32 func_0025EC80(s32 layer)
{
    Pes6TextureFile *texture = D_0058D204[layer].resource->texture;
    s32 width = func_001454B0(texture);
    return width * func_001454A0(texture);
}
