/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_clock_duration.h"
extern u8 D_00591F13[], D_00591BE4[], D_00591DC0[], D_00591BBD[], Pes6MatchContext_Half[];
extern u32 D_00591DB8[], Pes6MatchClock_Remaining[];
extern float D_00591DBC[];

u8 func_009A0270(void) {
    u8 endMinutes[4] = {45, 90, 105, 120};
    u8 minute;
    if (!D_00591F13[0] && Pes6MatchClock_Remaining[0]) {
        u32 elapsed = D_00591DB8[0] - Pes6MatchClock_Remaining[0];
        u32 scaled = (u32)(D_00591DBC[0] * (float)elapsed);
        minute = D_00591DC0[0] + scaled / (D_00591BE4[0] * 60);
    } else if (Pes6MatchContext_Half[0] < 4) {
        minute = endMinutes[Pes6MatchContext_Half[0]];
    } else if (D_00591BBD[0] != 0) {
        minute = 120;
    } else {
        minute = 90;
    }
    return minute;
}
