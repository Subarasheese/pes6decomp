/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_render_callback.h"

extern s32 func_001540C0(void);
extern void *func_00153FD0(s32 heap, s32 count, s32 size);

UiRenderSlot *func_001EC540(void)
{
    UiRenderSlot *slot = func_00153FD0(func_001540C0(), 1, sizeof(UiRenderSlot));
    slot->queued = 0;
    return slot;
}
