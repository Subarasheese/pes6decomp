/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

s32 func_001536D0(NtguiConfigTable *table, const char *key, s32 *outBucket, s32 *outEntry)
{
    s32 i;
    u32 bucketIndex = func_00153ED8(key) % (u32)table->count;
    NtguiConfigBucket *bucket = &table->buckets[bucketIndex];
    s32 count = bucket->count;

    for (i = 0; i < count; i++) {
        if (func_00153F48(key, bucket->items[i].key)) {
            *outBucket = bucketIndex;
            *outEntry = i;
            return 1;
        }
    }
    *outBucket = -1;
    *outEntry = -1;
    return 0;
}
