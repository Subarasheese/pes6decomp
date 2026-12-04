/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_resource_index.h"

u16 func_00627630(s32 key)
{
    CardIndexEntry *entry;
    if (key == 0)
        return 0;
    entry = func_006247E0(key);
    if (entry == 0)
        return 0;
    return entry->value;
}
