/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_period_ticks.h"

typedef struct {
    u32 values[4];
} MatchPeriodDurations;

/* The elapsed-clock routine emits the shared 45, 45, 15, 15 table here. */
extern MatchPeriodDurations D_00C9A460[];

static inline u32 ticksPerMinute(u8 half) {
    MatchPeriodDurations minutes = *D_00C9A460;
    if (half >= 4)
        return 15;
    return (u32)matchPeriodTicks(half) / minutes.values[half];
}
u32 func_009A01D0(s32 half) {
    return ticksPerMinute((u8)half);
}
