/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

s32 func_0018FAA0(s32 index)
{
    if (D_011FCFA0.count >= NTGUI_PACKET_STACK_CAPACITY)
        return -1;
    D_011FCFA0.ids[D_011FCFA0.count] = index;
    if (index != NTGUI_NO_DRAWING_ENTRY) {
        const void *packet = D_011FC830[index].third;

        D_011FCFA0.packets[D_011FCFA0.count++] = packet;
        func_0018C748(packet);
    } else {
        D_011FCFA0.packets[D_011FCFA0.count++] = 0;
    }
    if (D_011FCFA0.count >= 2)
        return D_011FCFA0.ids[D_011FCFA0.count - 2];
    return -1;
}
