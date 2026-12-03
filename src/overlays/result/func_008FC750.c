/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_groups.h"

u8 func_008FC750(u16 group)
{
    ResultEventGroups *events = &D_00921C98;

    if (group < events->count)
        return events->groups[group].details[events->groups[group].selected].field01;
    return 0;
}
