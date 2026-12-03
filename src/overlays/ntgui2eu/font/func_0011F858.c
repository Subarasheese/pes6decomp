/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_font_range.h"

void func_0011F858(NtguiCollection *collection, const NtguiFontRangeItem *item) {
    if (collection->count >= collection->capacity)
        func_0011F780(collection);
    ((NtguiFontRangeItem *)collection->items)[collection->count] = *item;
    ++collection->count;
}
