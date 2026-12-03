/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma opt_propagation off
#include "pes6/cup_draw_options.h"

u16 func_00B1DD00(void)
{
    u16 offsets[3] = { 0, 40, 44 };
    s32 mode;

    if (!D_003EAD88) {
        return 0xffff;
    } else {
        mode = D_003EAD88->mode;
        return offsets[mode];
    }
}
