/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_message_controller.h"
s32 func_00B90CB0(void) {
    s32 state;
    if (!D_00CDF8F0.widget)
        return 1;
    state = func_002F3850(D_00CDF8F0.widget);
    if (state != 4 && state != 0 && state != 2)
        return 0;
    if ((D_00CDF9E4 >> 1) & 1)
        return 0;
    if ((D_00CDF9E4 >> 5) & 1)
        return 0;
    return !((D_00CDF9E4 >> 2) & 1);
}
