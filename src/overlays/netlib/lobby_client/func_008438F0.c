/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/netlib_timers.h"

s32 func_008438F0(s32 index)
{
    if (index < 0 || index >= NETLIB_TIMER_COUNT)
        return -1;
    if (!netlibTimerActive(index))
        return -1;
    if (D_008AB770[index].expired == 1)
        return -1;
    if (D_008AB770[index].mode != NETLIB_TIMER_COUNTDOWN)
        return -1;
    return D_008AB770[index].valueMs;
}
