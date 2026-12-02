/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_display_layout.h"

extern s32 func_002F90D0(void *layout);
extern const MenuLabelBinding *func_002F90F0(void *layout);
extern u8 D_00CB5190[];
extern s32 D_00CCD958[];
extern void *D_00CCD95C[];

s32 func_00C94530(void)
{
    const MenuLabelBinding *rows = func_002F90F0(D_00CCD95C[0]);
    return func_002F9950(rows, func_002F90D0(D_00CCD95C[0]), D_00CB5190[D_00CCD958[0]]);
}
