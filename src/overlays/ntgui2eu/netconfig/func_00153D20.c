/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

s32 func_00153D20(NtguiConfigTable *table, const char *key)
{
    s32 bucket, entry;

    if (func_001536D0(table, key, &bucket, &entry)) {
        func_001524C0(&table->buckets[bucket], entry);
        return 1;
    }
    return 0;
}
