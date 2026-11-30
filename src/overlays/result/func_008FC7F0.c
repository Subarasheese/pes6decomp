/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_groups.h"

u16 func_008FC7F0(u16 group)
{
    ResultEventGroups *events = &D_00921C98;

    if (group < events->count)
        return events->groups[group].value;
    return 0;
}
