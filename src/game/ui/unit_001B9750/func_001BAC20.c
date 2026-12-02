/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_callback_pool.h"

extern void *memset(void *p, s32 value, u32 bytes);

void func_001BAC20(void)
{
    u32 freeIndex;
    u32 slotIndex;
    if (!D_003E9918)
        D_003E9918 = func_001BB730();
    for (slotIndex = 0; slotIndex < (u32)UI_CALLBACK_SLOTS; slotIndex++) {
        UiCallback *slot = &D_00524A50[slotIndex];
        memset(slot, 0, sizeof(*slot));
        func_001BB400(&slot->node, slot);
        slot->id = slotIndex + 1;
    }
    for (freeIndex = 0; freeIndex < (u32)UI_CALLBACK_SLOTS; freeIndex++)
        func_001BB4F0(D_003E9918, &D_00524A50[freeIndex].node);
}