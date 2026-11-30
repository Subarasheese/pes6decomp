/* compiler: mwcc-3.0.1b210 */
#include "pes6/boot_menu_display.h"

s32 func_008F9350(void)
{
    BootMenuDisplay *state = &D_008FB030[0];
    s32 ready = 0;
    s32 status = func_002F3850(D_008FB030[0].widget);

    if (status == 2) {
        ready = 1;
        state->state2Seen = 1;
    }
    return ready;
}
