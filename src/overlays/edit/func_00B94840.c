/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_data_records.h"

EditSlotRecord *func_00B94840(s32 index)
{
    EditSlotRecord *record = 0;

    if (index < 80)
        record = &D_00CE35B0->slots[index];
    return record;
}
