/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_event_list.h"

s32 func_008F7E80(s32 index)
{
    ResultEventList *list = D_00921C38;
    ResultEventRow *rows = list->rows;
    s32 value = 0;

    if (rows && index < list->count)
        value = rows[index].fields[3];

    return value;
}
