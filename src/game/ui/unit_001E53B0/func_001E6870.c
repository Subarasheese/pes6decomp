/* compiler: mwcc-3.0.1b151 */
#include "pes6/ui_texture_names.h"

void func_001E6870(u32 id) {
    UiTextureName *entry = D_0052B124[0];
    s32 left;
    if (entry) {
        u32 key = id & 0x7fffffffU;
        left = D_0052B120[0];
        for (; left; --left, ++entry)
            if ((entry->id & 0x7fffffffU) == key)
                break;
        if (!left)
            return;
        if (entry->id & 0x80000000U)
            return;
        entry->id = 0;
        Pes6Heap_Free(entry->name);
        entry->name = 0;
    }
}
