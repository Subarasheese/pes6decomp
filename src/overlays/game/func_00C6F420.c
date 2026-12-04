/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"

void func_00C6F420(s32 visible, s32 side, s32 group)
{
    D_003EA814 = side;
    if (D_00CCBBF0[side]) {
        D_00CCBC00[side].side = side ^ D_00591DCC[0];
        D_00CCBC00[side].group = group;
        D_00CCBC00[side].visible = visible;
        D_00CCBC00[side].update = 1;
    }
}
