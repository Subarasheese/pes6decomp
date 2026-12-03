/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma opt_propagation off
#include "pes6/lobby_caption.h"

extern void func_001D7D80(void *widget, s16 value);
extern s32 func_001D7980(void *widget);
extern s32 func_001D7BC0(void *widget);

s32 func_009E4BA0(void)
{
    if (!D_00A7DF08)
        return 0;
    if (func_001D7980(D_00A7DF08->controls.controls[0]) & 255) {
        func_001D7D80(D_00A7DF08->controls.controls[1],
                      (s16)func_001D7BC0(D_00A7DF08->controls.controls[0]));
    } else if (func_001D7980(D_00A7DF08->controls.controls[1]) & 255) {
        func_001D7D80(D_00A7DF08->controls.controls[0],
                      (s16)func_001D7BC0(D_00A7DF08->controls.controls[1]));
    }
    return 1;
}
