/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

s32 func_001BACC0(s32 id)
{
    s32 ready = 0;
    UiCallback *slot = lookupCallback(id);
    if (slot && slot->suspendCount - slot->resumeCount <= 0)
        ready = 1;
    return ready;
}