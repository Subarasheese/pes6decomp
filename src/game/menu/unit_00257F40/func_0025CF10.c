/* compiler: mwcc-3.0.1b151 */
#pragma opt_repositioncode off
#include "pes6/edit_layers.h"

void func_0025CF10(void)
{
    s32 i;
    if (D_0058CFE0[0].active) {
        for (i = 0; i < 3; ++i)
            func_001EDAE0(D_0058CFE0[0].groups[i], 1);
        for (i = 0; i < 5; ++i) {
            WidgetGeometry *widget = D_0058CFE0[0].layers[i].widget;
            if (i == 3)
                func_001EF900(widget, 0);
            else
                func_001EF900(widget, 1);
        }
        func_0025DA90();
    }
}
