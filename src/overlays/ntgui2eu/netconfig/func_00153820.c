/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"
extern void *memcpy(void *dst, const void *src, unsigned int length);
s32 func_00153820(NtguiConfigTable *table, const char *key, const char *value) {
    s32 bucket, entry;
    NtguiConfigPair pair;
    u32 index;
    if (func_001536D0(table, key, &bucket, &entry)) {
        NtguiConfigBucket *selected = &table->buckets[bucket];
        NtguiConfigPair *row = &selected->items[entry];
        memcpy(row->value, value, NTGUI_CONFIG_TEXT_LENGTH);
        return 1;
    }
    index = func_00153ED8(key) % (u32)table->count;
    memcpy(pair.key, key, NTGUI_CONFIG_TEXT_LENGTH);
    memcpy(pair.value, value, NTGUI_CONFIG_TEXT_LENGTH);
    func_00152150(&table->buckets[index], &pair);
    return 0;
}
