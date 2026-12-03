/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

s32 func_0018F9E8(void)
{
    if (!D_011FCE90.count)
        return -1;
    D_011FCE90.count--;
    if (D_011FCE90.packets[D_011FCE90.count]) {
        func_0018C748(D_011FCE90.packets[D_011FCE90.count]);
        return D_011FCE90.ids[D_011FCE90.count];
    }
    return NTGUI_NO_DRAWING_ENTRY;
}
