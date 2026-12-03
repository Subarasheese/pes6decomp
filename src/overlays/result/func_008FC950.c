/* compiler: mwcc-3.0.1b210 */
#include "pes6/result_pitch_display.h"

s32 func_008FC950(u8 side, s32 column, s32 row)
{
    s32 count = 0;

    if (D_00921CA8->sides && side < PITCH_SIDES && column < PITCH_COLUMNS && row < PITCH_ROWS)
        count = D_00921CA8->sides[side].layers[1].cells[column][row];
    return count;
}
