/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_names.h"

s32 func_001E6660(const char *name) {
    UiTextureName *entry = findUiTextureName(name);
    s32 result;
    if (entry == 0)
        return 0;
    result = entry->id & 0x7fffffffU;
    return result;
}
