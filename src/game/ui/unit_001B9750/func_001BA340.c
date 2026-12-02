/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_callback_pool.h"

void func_001BA340(const UiCallbackGroups *groups)
{
    s32 i, count;
    if (!groups)
        return;
    count = groups->groupCount;
    for (i = 0; i < count; i++)
        func_001B9250(groups->groups[i], func_001BA5C0);
}
