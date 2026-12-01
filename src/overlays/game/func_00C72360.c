/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_side_display.h"

void func_00C72360(s32 enabled)
{
    s32 side;
    GameSideDisplay *display = D_00CCBD30;

    for (side = 0; side < 2; side++, display++) {
        display->firstMode = enabled;
        display->firstActive = enabled && !(D_00CCBD30[0].control.value & 1);
        display->secondActive = enabled && !(D_00CCBD30[0].control.value & 1);
        display->secondMode = enabled;
    }
    D_003EA820 = side - 1;
}
