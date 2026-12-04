/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_selection_list.h"

s32 func_00CE8B20(s32 index)
{
    if (index < 0 || index > 11)
        return 0;
    if (D_003E7E28->ids[index] < 0)
        return 0;
    return D_003E7E28->values[index];
}
