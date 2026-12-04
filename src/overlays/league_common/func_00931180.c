/* compiler: mwcc-3.0.1b210 */
#pragma auto_inline off
#pragma inline_bottom_up off
#include "pes6/league_event_calendar.h"
#include "pes6/disc_clock.h"
#include "pes6/league_clock_decimal.h"

static inline void storeClockDate(LeagueCalendarDate *date, const Ps2DiscClock *clock,
                                  s32 (*decimal)(s32)) {
    date->second = decimal(clock->second);
    date->minute = decimal(clock->minute);
    date->hour = decimal(clock->hour);
    date->day = decimal(clock->day);
    date->month = decimal(clock->month);
    date->year = decimal(clock->year) + 2000;
}

/* A failed read retries before the caller converts its own clock buffer. */
static inline void retryClockRead(LeagueCalendarDate *date) {
    Ps2DiscClock clock = {0};
    if (!func_00114E20(&clock))
        func_00931180(date);
    storeClockDate(date, &clock, func_00931480);
}

void func_00931180(LeagueCalendarDate *date) {
    Ps2DiscClock clock = {0};
    if (!func_00114E20(&clock))
        retryClockRead(date);
    storeClockDate(date, &clock, decodeClockDecimal);
}
