/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

extern s32 func_0061F880(void);

s32 func_006556F0(void)
{
    CardMenuDisplay *state = &D_0065EDC0[0];
    s32 ready = 0;
    s32 status = func_002F3850(D_0065EDC0[0].widget);

    if (status == 2) {
        ready = 1;
        state->state2Seen = 1;
    }
    if (ready == 1)
        func_0061F880();
    return ready;
}
