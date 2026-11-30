/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_groups.h"

u8 func_008FC6A0(u16 group)
{
    ResultEventGroups *events = &D_00921C98;

    if (group < events->count) {
        u8 alternate = events->groups[group].alternate;

        if (alternate != 0xff) {
            return events->groups[group].details[alternate].field01;
        }
    }
    return 0xff;
}
