/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_groups.h"

s32 func_008FC4B0(u16 group, u8 detail)
{
    ResultEventGroups *events = &D_00921C98;

    if (group < events->count && detail < events->groups[group].count)
        return events->groups[group].details[detail].value;
    return 0;
}
