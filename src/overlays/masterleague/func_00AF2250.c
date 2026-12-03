/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_player_growth.h"
u8 func_00AF2250(u16 player) {
    const Pes6EditPlayerParams *params = func_00970870(player);
    u8 period;
    u8 inDecline;
    u8 lastDeclineStart;
    u8 curve;
    if (!params)
        return 0;
    curve = (u8)(params->field_22 - 1);
    inDecline = 0;
    lastDeclineStart = 0;
    for (period = 0; period < MASTER_GROWTH_PERIODS; ++period) {
        s16 difference = D_00B798E0[curve][period];
        if (difference < 0 && inDecline == 0) {
            lastDeclineStart = period;
            inDecline = 1;
        }
        if (difference > 0 && inDecline != 0)
            inDecline = 0;
    }
    return lastDeclineStart;
}
