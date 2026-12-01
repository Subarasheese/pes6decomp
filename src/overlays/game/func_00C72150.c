/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_side_display.h"

void func_00C72150(s32 side, s32 enabled)
{
    D_003EA820 = side;
    D_00CCBD30[side].enabled = enabled;
}
