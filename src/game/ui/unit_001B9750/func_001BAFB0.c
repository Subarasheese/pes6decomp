/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

s32 func_001BAFB0(s32 id)
{
    s32 result = 0;
    if (UI_CALLBACK_ID_IN_RANGE(id)) {
        UiCallback *slot = lookupCallback(id);
        if (!slot->suspendCount && slot->handler)
            result = slot->handler(slot->group, slot->argument, slot->id);
    }
    return result;
}