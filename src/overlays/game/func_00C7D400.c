/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/match_player_event_panel.h"

void func_00C7D400(s32 elapsed, s32 unused, u8 period, u8 style)
{
    D_003EA864 = 0;
    if (D_003EA868[D_003EA864]) {
        u8 minute = elapsed;
        s32 time;

        switch (period) {
        case 1:
            if (minute <= 45)
                minute += 45;
            break;
        case 2:
            if (minute <= 15)
                minute += 90;
            break;
        case 3:
            if (minute <= 15)
                minute += 105;
            break;
        }
        time = minute;
        D_00CCBFE0[D_003EA864].minute = time < 199 ? time : 199;
        D_00CCBFE0[D_003EA864].period = period;
        D_00CCBFE0[D_003EA864].timeStyle = style;
        D_00CCBFE0[D_003EA864].timeSet = 1;
        D_00CCBFE0[D_003EA864].changed = 1;
    }
}
