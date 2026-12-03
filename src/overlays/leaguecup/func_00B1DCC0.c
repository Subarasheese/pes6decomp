/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/cup_draw_options.h"

u8 func_00B1DCC0(void)
{
    u8 limits[3] = { 32, 4, 8 };
    s32 mode;

    if (!D_003EAD88) {
        return 0;
    } else {
        mode = D_003EAD88->mode;
        return limits[mode];
    }
}
