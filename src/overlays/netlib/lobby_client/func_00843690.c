/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/netlib_timers.h"

s32 func_00843690(s32 index)
{
    if (index < 0 || index >= NETLIB_TIMER_COUNT)
        return 0;
    D_008AB770[index].limitMs = 0;
    D_008AB770[index].startMs = 0;
    D_008AB770[index].valueMs = 0;
    D_008AB770[index].active = 0;
    D_008AB770[index].expired = 1;
    D_008AB770[index].mode = NETLIB_TIMER_STOPPED;
    return 1;
}
