/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_config_table.h"

void func_001537B8(NtguiConfigTable *table, s32 count)
{
    s32 i;

    table->entries = 0;
    func_00152DB8(table, count, count);
    for (i = 0; i < count; i++) {
        NtguiConfigBucket bucket;

        func_00152030(&bucket, 0, 4);
        func_00152ED8(table, &bucket);
    }
}
