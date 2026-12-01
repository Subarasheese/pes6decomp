/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

char *func_00153CB8(NtguiConfigTable *table, const char *key)
{
    s32 bucket, entry;

    if (func_001536D0(table, key, &bucket, &entry)) {
        NtguiConfigBucket *selected = &table->buckets[bucket];

        return selected->items[entry].value;
    }
    return 0;
}
