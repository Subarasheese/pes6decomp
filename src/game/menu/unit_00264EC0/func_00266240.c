/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_texture_cache.h"

s32 func_00266240(UiListNode *node)
{
    s32 found = 0;
    MenuTextureResource *resource = func_001BB370(node);
    if (resource != 0 && resource->id == D_0058D440[0] && resource->sizeIndex == D_0058D444[0]) {
        found = 1;
        D_0058D448[0] = resource;
    }
    return found;
}
