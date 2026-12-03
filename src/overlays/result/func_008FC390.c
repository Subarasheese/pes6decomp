/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_groups.h"

ResultEventPoint func_008FC390(u16 group, u8 detail)
{
    ResultEventGroups *events = &D_00921C98;
    ResultEventPoint point = {0.0f, 0.0f};

    if (group < events->count && detail < events->groups[group].count)
        point = events->groups[group].details[detail].points[0];
    return point;
}
