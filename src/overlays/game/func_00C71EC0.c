/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_side_display.h"

extern u16 D_00591DEE[];

void func_00C71EC0(void)
{
    s32 side;
    s32 mode = (D_00591DEE[0] & 0x100) >> 8;

    for (side = 0; side < 2; side++) {
        D_00CCBD30[side].control.bits.active = 0;
    }
    for (side = 0; side < 2; side++) {
        D_00CCBD30[side].secondState = mode;
        D_00CCBD30[side].visible = mode;
    }
    D_003EA820 = 1;
}
