/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

s32 func_00655760(void)
{
    CardMenuDisplay *state = &D_0065EDC0[0];
    s32 ready = 0;
    s32 status = func_002F3850(D_0065EDC0[0].widget);

    if (status == 0 || status == 4) {
        ready = 1;
        state->state0Or4Seen = 1;
    }
    return ready;
}
