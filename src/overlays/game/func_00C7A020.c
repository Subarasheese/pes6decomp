/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"

void func_00C7A020(s32 visible)
{
    if (D_003EA848) {
        s16 *fade = D_00CCBEE0[0].fade;
        s32 opacity;
        if (visible)
            opacity = 255;
        else
            opacity = 0;
        func_002D5980(fade, opacity);
        func_002D5960(fade, 16);
    }
}
