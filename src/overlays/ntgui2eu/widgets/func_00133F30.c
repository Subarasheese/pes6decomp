/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_word_array.h"

void func_00133F30(WidgetWordArray *dst, s32 position, const WidgetWordArray *src)
{
    s32 count = src->count;
    s32 i;
    while (dst->count + count > dst->capacity)
        func_00133AA8(dst);
    for (i = dst->count + count - 1; i >= position + count; --i)
        dst->items[i + 1] = dst->items[i];
    for (i = 0; i < count; i++)
        dst->items[position + i] = src->items[i];
    dst->count += count;
}
