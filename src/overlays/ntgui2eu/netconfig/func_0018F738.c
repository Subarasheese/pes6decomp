/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

s32 func_0018F738(s32 index)
{
    if (D_011FCD80.count >= NTGUI_PACKET_STACK_CAPACITY)
        return -1;
    D_011FCD80.ids[D_011FCD80.count] = index;
    if (index != NTGUI_NO_DRAWING_ENTRY) {
        const void *packet = D_011FC830[index].primary;

        D_011FCD80.packets[D_011FCD80.count++] = packet;
        func_0018C748(packet);
        D_005C8D68.width = D_011FC830[index].width;
        D_005C8D68.height = D_011FC830[index].height;
    } else {
        D_011FCD80.packets[D_011FCD80.count++] = 0;
    }
    if (D_011FCD80.count >= 2)
        return D_011FCD80.ids[D_011FCD80.count - 2];
    return -1;
}
