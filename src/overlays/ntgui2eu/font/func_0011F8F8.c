/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_font_range.h"

void func_0011F8F8(NtguiCollection *collection, s32 position, const NtguiFontRangeItem *item) {
    s32 index;
    if (collection->count >= collection->capacity)
        func_0011F780(collection);
    for (index = collection->count - 1; index >= position; --index) {
        NtguiFontRangeItem *items = collection->items;
        items[index + 1] = items[index];
    }
    ((NtguiFontRangeItem *)collection->items)[position] = *item;
    ++collection->count;
}
