/* compiler: mwcc-3.0.1b151 */
#include "pes6/ui_render_callback.h"

s32 func_001EC4C0(UiRenderSlot *slot, void *owner, UiRenderCallback callback)
{
    if (slot && owner && callback) {
        slot->owner = owner;
        slot->callback = callback;
        return 1;
    }
    return 0;
}
