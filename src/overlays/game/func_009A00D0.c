/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_period_ticks.h"

static inline u32 ticksPerMinute(u8 half) {
    u32 minutes[4] = {45, 45, 15, 15};
    if (half >= 4)
        return 15;
    return (u32)matchPeriodTicks(half) / minutes[half];
}
static inline u8 startMinute(u8 half) {
    if (half < 2)
        return half * 45;
    return (half - 2) * 15 + 90;
}
s32 func_009A00D0(s32 half, s32 remaining) {
    s32 duration = matchPeriodTicks((u8)half);
    u8 start = startMinute((u8)half);
    u32 scale = ticksPerMinute((u8)half);
    return duration - remaining + start * scale;
}
