/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_value_transition.h"

s32 func_001237A0(void *widget)
{
    s32 opacity;

    if (!widget)
        return 0;
    func_00165BC8(widget, &opacity);
    return opacity == 255;
}
