/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_groups.h"

u8 func_008FC520(u16 group, u8 detail)
{
    ResultEventGroups *events = &D_00921C98;

    if (group < events->count && detail < events->groups[group].count)
        return events->groups[group].details[detail].field01;
    return 0;
}
