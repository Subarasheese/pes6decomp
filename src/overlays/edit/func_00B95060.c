/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_data_records.h"

Pes6TeamFormation *func_00B95060(u16 index)
{
    if (index < 204)
        return &D_00CE35B0->teams[index];
    return 0;
}
