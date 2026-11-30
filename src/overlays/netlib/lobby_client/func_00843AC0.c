/* compiler: mwcc-3.0.1b198-O3 */
#pragma opt_unroll_loops off
#include "pes6/netlib_timers.h"

s32 func_00843AC0(void)
{
    u32 now = netlibNowMilliseconds();
    s32 i;
    for (i = 0; i < NETLIB_TIMER_COUNT; i++) {
        NetlibTimer *timer = &D_008AB770[i];
        u32 elapsed;
        if (timer->active == 1) {
            switch (timer->mode) {
            case NETLIB_TIMER_COUNTDOWN:
                elapsed = now - timer->startMs;
                if (elapsed > timer->limitMs)
                    timer->expired = 1;
                else
                    timer->valueMs = timer->limitMs - elapsed;
                break;
            case NETLIB_TIMER_STOPWATCH:
                timer->valueMs = now - timer->startMs;
                break;
            }
        }
    }
    return 1;
}
