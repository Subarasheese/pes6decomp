/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

s32 func_0018F818(void)
{
    s32 index;

    if (!D_011FCD80.count)
        return -1;
    D_011FCD80.count--;
    if (D_011FCD80.packets[D_011FCD80.count]) {
        func_0018C748(D_011FCD80.packets[D_011FCD80.count]);
        index = D_011FCD80.ids[D_011FCD80.count];
        D_005C8D68.width = D_011FC830[index].width;
        D_005C8D68.height = D_011FC830[index].height;
        return index;
    }
    return NTGUI_NO_DRAWING_ENTRY;
}
