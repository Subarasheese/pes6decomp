/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_resource_index.h"

CardIndexEntry *func_006247E0(s32 key)
{
    s32 middle, low, high;
    CardIndexEntry *entries;

    low = 0;
    high = D_0065C100.count;
    entries = cardIndexEntries(D_0065C100.file);
    if (entries == 0)
        return 0;

    while (low < high) {
        u16 value;
        middle = (low + high) / 2;
        value = entries[middle].key;
        if (value < key && value != 0)
            low = middle + 1;
        else
            high = middle;
    }
    if (key == entries[low].key)
        return &entries[low];
    return 0;
}
