/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_callback_pool.h"

void func_001BA550(UiCallbackGroups *groups, s32 group)
{
    if (groups && group < groups->groupCount)
        func_001B9250(groups->groups[group], func_001BA670);
}
