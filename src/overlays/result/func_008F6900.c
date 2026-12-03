/* compiler: mwcc-3.0.1b210 */
#include "pes6/result_pitch_display.h"

s32 func_008F6900(u8 side, u8 period, s32 row)
{
    return D_00921310[side].periods[period].rowValues[row];
}
