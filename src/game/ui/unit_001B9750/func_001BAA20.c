/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

static inline void removePendingCallback(s32 id)
{
    s32 i;
    for (i = 0; i < D_003E9914; i++)
        if (id == D_005247D0[i]) {
            D_005247D0[i] = 0;
            break;
        }
}

void func_001BAA20(s32 id)
{
    if (UI_CALLBACK_ID_IN_RANGE(id)) {
        UiCallback *slot = lookupCallback(id);
        if (slot) {
            UiListNode *node = &slot->node;
            if (slot->resumeCount > 0) {
                removePendingCallback(slot->id);
                slot->resumeCount = 0;
            }
            func_001BB080(node);
            func_001BB5F0(D_003E9918, node);
        }
    }
}