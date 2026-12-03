/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_word_array.h"

void func_00134048(WidgetWordArray *dst, const WidgetWordArray *src) {
    s32 count = src->count;
    s32 i;
    while (dst->count + count > dst->capacity)
        func_00133AA8(dst);
    for (i = 0; i < count; i++)
        dst->items[dst->count + i] = src->items[i];
    dst->count += count;
}
