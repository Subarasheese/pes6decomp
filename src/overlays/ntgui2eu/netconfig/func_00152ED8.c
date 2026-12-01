/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

void func_00152ED8(NtguiConfigTable *table, const NtguiConfigBucket *bucket)
{
    if (table->count >= table->capacity)
        func_00152E00(table);
    table->buckets[table->count] = *bucket;
    table->count++;
}
