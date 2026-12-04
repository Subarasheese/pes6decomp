/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_clock_window.h"

s8 func_00832D60(void)
{
    u32 start = (u32)func_00835700();
    u32 end = D_008AB4D0[0];

    if (start == 0 || end == 0)
        return 0;
    if (end < start)
        return 0;
    if (D_008AB4D4[0] == 1)
        return 0;
    return end - start <= LOBBY_CLOCK_WINDOW;
}
