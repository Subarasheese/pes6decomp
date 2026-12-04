/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_pixels.h"

void func_0025ED00(s32 layer, EditPixel *size)
{
    EditTextureResource *resource = D_0058D204[layer].resource;
    size->x = func_001454B0(resource->texture);
    size->y = func_001454A0(resource->texture);
}
