/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

void func_001BA7F0(s32 anchor, s32 id)
{
    if (UI_CALLBACK_ID_IN_RANGE(anchor) && UI_CALLBACK_ID_IN_RANGE(id)) {
        UiListNode *first = lookupCallbackNode(anchor), *second = lookupCallbackNode(id);
        func_001BB130(first, second);
    }
}