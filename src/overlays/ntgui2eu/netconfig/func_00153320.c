/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

void func_00153320(NtguiConfigTable *dst, s32 position, const NtguiConfigTable *src) {
    s32 count = src->count;
    s32 i;
    while (dst->count + count > dst->capacity)
        func_00152E00(dst);
    for (i = dst->count + count - 1; i >= position + count; --i)
        dst->buckets[i + 1] = dst->buckets[i];
    for (i = 0; i < count; i++)
        dst->buckets[position + i] = src->buckets[i];
    dst->count += count;
}
