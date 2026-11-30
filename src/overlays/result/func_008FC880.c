/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_groups.h"

u8 func_008FC880(u16 group)
{
    ResultEventGroups *events = &D_00921C98;

    if (group < events->count)
        return events->groups[group].field06;
    return 0;
}
