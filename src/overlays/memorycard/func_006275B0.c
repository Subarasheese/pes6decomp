/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_resource_index.h"

s32 func_006275B0(s32 key, s32 mode)
{
    CardIndexEntry *entry;
    if (key == 0)
        return 0;
    entry = func_006247E0(key);
    if (entry == 0)
        return 0;
    if (mode == 1) {
        if (entry->kind == 1 || entry->kind == 2)
            return 1;
    } else {
        if (entry->kind == 0 || entry->kind == 1 || entry->kind == 2)
            return 1;
    }
    return 0;
}
