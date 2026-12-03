/* compiler: mwcc-3.0.1b210 */
#include "pes6/result_pitch_display.h"

s32 func_008F6640(u8 period, s32 column, s32 row)
{
    ResultPitchSide *sides = D_00921310;
    s32 direction = 1 - 2 * ((s32)period % 2);

    column = direction > 0 ? column : PITCH_COLUMNS - 1 - column;
    row = direction > 0 ? row : PITCH_ROWS - 1 - row;
    return sides[0].summaries[period].grid.cells[column][row] +
           sides[1].summaries[period].grid.cells[PITCH_COLUMNS - 1 - column][PITCH_ROWS - 1 - row];
}
