/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/cup_draw_options.h"

s32 func_00B1DB90(u8 mode, u8 format)
{
    u8 formats[3] = { 21, 12, 15 };

    if (!D_003EAD88) {
        return 0;
    } else {
        u8 expected = formats[mode];
        return format == expected;
    }
}
