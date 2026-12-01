/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_data_records.h"

u8 func_00B94880(s32 side)
{
    EditSelection *choices = &D_00CE35B0->choices;

    u8 value;

    if (side == 0)
        value = choices->selection[0];
    else
        value = choices->selection[1];
    return value;
}
