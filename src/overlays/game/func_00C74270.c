/* compiler: mwcc-3.0.1b210-sdata4 */
#include "pes6/match_hud_colors.h"

void func_00C74270(s32 opacity)
{
    s32 slots[2] = {33, 48};
    setSideHudOpacity(&D_00CCCE30, D_003EA820, slots, opacity, 0, 6);
}
