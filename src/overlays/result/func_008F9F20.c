/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_player_records.h"

s32 func_008F9F20(u8 side, u8 index)
{
    ResultPlayerRecords *page = &D_00921C70;
    ResultPlayerRecord *records = page->rows[side];

    if (records && index < page->counts[side])
        return records[index].value40;
    return 0;
}
