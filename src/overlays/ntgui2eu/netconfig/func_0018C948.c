/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

s32 func_0018C948(void)
{
    D_005C8D68.active = 1;
    if (D_005C8D68.mode == 1) {
        if (func_0018C6D8())
            return !D_005C8D64;
        return D_005C8D64;
    }
    return 0;
}
