/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/cup_draw_options.h"

s32 func_00B1DBE0(void)
{
    s32 messages[3] = { 0x66009c, 0x66009e, 0x66009d };
    s32 mode;

    if (!D_003EAD88) {
        return 0;
    } else {
        mode = D_003EAD88->mode;
        return messages[mode];
    }
}
