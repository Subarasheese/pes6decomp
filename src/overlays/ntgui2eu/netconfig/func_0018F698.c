/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

s32 func_0018F698(void)
{
    if (!D_011FD0B0.count)
        return -1;
    D_011FD0B0.count--;
    if (D_011FD0B0.packets[D_011FD0B0.count]) {
        func_0018C748(D_011FD0B0.packets[D_011FD0B0.count]);
        return D_011FD0B0.ids[D_011FD0B0.count];
    }
    return NTGUI_NO_DRAWING_ENTRY;
}
