/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

void func_001BAE40(s32 id)
{
    UiCallback *slot = lookupCallback(id);
    if (slot) {
        slot->resumeCount++;
        D_005247D0[D_003E9914++] = id;
    }
}