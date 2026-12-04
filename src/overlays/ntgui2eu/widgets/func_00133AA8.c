/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_word_array.h"

extern void *func_00134F28(s32 size), *func_00134F88(void *allocation, s32 size);

void func_00133AA8(WidgetWordArray *array)
{
    s32 *items = array->items;
    s32 capacity = array->capacity + array->growth;
    s32 *replacement;

    array->capacity = capacity;
    if (items != 0)
        replacement = func_00134F88(items, capacity * sizeof(*items));
    else
        replacement = func_00134F28(capacity * sizeof(*items));
    array->items = replacement;
}
