/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_resource_index.h"

s16 func_00627670(s32 value)
{
    CardIndexEntry *entries;
    s16 i;
    if (value == 0)
        return 0;
    entries = func_006247C0();
    if (entries == 0)
        return 0;
    for (i = 0; entries[i].value != 0xffff; ++i) {
        if (value == entries[i].value)
            return (s16)entries[i].key;
    }
    return 0;
}
