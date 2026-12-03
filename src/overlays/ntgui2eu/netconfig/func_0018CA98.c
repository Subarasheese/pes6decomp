/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

void func_0018CA98(s32 *x, s32 *y, s32 *fieldOffset)
{
    s32 field = 0;

    if (D_005C8D68.mode == 1)
        field = D_005C8D68.field;
    *x = (D_005C8D68.centerX - (D_005C8D68.width >> 1)) * 16;
    *y = (D_005C8D68.centerY - (D_005C8D68.height >> 1)) * 16 + field * 8;
    *fieldOffset = field;
    D_005C8D68.active = 0;
}
