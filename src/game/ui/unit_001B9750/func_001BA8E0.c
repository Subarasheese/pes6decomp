/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

void func_001BA8E0(UiList *list, s32 id)
{
    if (list && UI_CALLBACK_ID_IN_RANGE(id))
        func_001BB4F0(list, lookupCallbackNode(id));
}