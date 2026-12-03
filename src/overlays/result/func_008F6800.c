/* compiler: mwcc-3.0.1b210 */
#include "pes6/result_pitch_display.h"

extern const s32 D_00920BA0[PITCH_PERIODS];

s32 func_008F6800(u8 period, s32 column, s32 row)
{
    ResultPitchPeriod *home = &D_00921310[0].periods[period];
    ResultPitchPeriod *away = &D_00921310[1].periods[period];

    if (D_00920BA0[period] < 0) {
        column = PITCH_COLUMNS - 1 - column;
        row = PITCH_ROWS - 1 - row;
    }
    return (s32)(func_002C3B00(&home->view, column, row) +
                 func_002C3B00(&away->view, PITCH_COLUMNS - 1 - column, PITCH_ROWS - 1 - row));
}
