/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_window.h"

s32 func_001EC4C0(WindowCallbackSlot *slot, MenuWindow *window, WindowCallback callback)
{
    if (slot && window && callback) {
        slot->window = window;
        slot->callback = callback;
        return 1;
    }
    return 0;
}
