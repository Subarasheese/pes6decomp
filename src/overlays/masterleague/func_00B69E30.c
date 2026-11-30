/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_row_display.h"

s32 func_00B69E30(void)
{
    if (!D_003EAEE8)
        return 1;
    if (!rowsAreReady(D_003EAEE8))
        func_00B6A9E0();
    else
        func_00B6BD40();
    return func_00B6A2A0();
}
