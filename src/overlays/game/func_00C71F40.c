/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_side_display.h"

void func_00C71F40(void)
{
    s32 side;

    D_003EA820 = 1;
    for (side = 0; side < 2; side++) {
        D_00CCBD30[side].control.bits.active = 1;
    }
    for (side = 0; side < 2; side++) {
        D_00CCBD30[side].secondState = 0;
        D_00CCBD30[side].visible = 0;
    }
}
