/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_callback_list.h"

s32 func_0018C4C8(NtguiCallback callback) {
    s32 count = D_005C5D48.count;
    if (count >= NTGUI_CALLBACK_CAPACITY)
        return -1;
    D_005C5D48.entries[count] = callback;
    D_005C5D48.count = count + 1;
    return NTGUI_CALLBACK_CAPACITY - D_005C5D48.count;
}
