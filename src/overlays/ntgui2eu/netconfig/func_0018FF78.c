/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

extern void func_00194160(void *draw, s16 x, s16 y, s16 field);

void func_0018FF78(s32 first, s32 second, s32 frame, s16 x, s16 y, s16 field)
{
    if (D_005C8D68.mode == 1) {
        D_005C8D68.field = D_005C8D64;
        func_00194160((u8 *)((frame & 1) ? D_011FC830[first].primary : D_011FC830[second].primary) + 0x20,
                      x, y, field);
    } else {
        D_005C8D68.field = 0;
    }
}
