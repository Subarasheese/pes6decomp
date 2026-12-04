/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

void func_001BA4A0(UiCallbackGroups *groups)
{
    if (groups) {
        s32 i, count;
        const s16 *order;
        func_001BAD60();
        count = groups->scheduledCount;
        order = groups->scheduled;
        for (i = 0; i < count; i++) {
            UiList *list = groups->groups[order[i]];
            if (func_001BB6F0(list) > 0)
                func_001B9250(list, func_001BA670);
        }
        groups->scheduledCount = 0;
    }
}