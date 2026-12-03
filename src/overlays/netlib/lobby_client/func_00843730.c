/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/netlib_timers.h"

u32 func_00843730(s32 index)
{
    if (index < 0 || index >= NETLIB_TIMER_COUNT)
        return 0;
    if (!netlibTimerActive(index))
        return 0;
    if (D_008AB770[index].expired == 1)
        return 0;
    if (D_008AB770[index].mode != NETLIB_TIMER_STOPWATCH)
        return 0;
    return D_008AB770[index].valueMs;
}
