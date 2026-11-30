/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

s32 func_0018F920(s32 index)
{
    if (D_011FCE90.count >= NTGUI_PACKET_STACK_CAPACITY)
        return -1;
    D_011FCE90.ids[D_011FCE90.count] = index;
    if (index != NTGUI_NO_DRAWING_ENTRY) {
        const void *packet = D_011FC830[index].secondary;

        D_011FCE90.packets[D_011FCE90.count++] = packet;
        func_0018C748(packet);
    } else {
        D_011FCE90.packets[D_011FCE90.count++] = 0;
    }
    if (D_011FCE90.count >= 2)
        return D_011FCE90.ids[D_011FCE90.count - 2];
    return -1;
}
