/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_callback_pool.h"

s32 func_001BAF70(UiListNode *node)
{
    s32 result = -1;
    if (node) {
        const UiCallback *slot = func_001BB370(node);
        if (slot)
            result = slot->id;
    }
    return result;
}
