/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_player_records.h"

s32 func_008FA070(u8 side, u8 index, s32 column, s32 row)
{
    ResultPlayerRecords *page = &D_00921C70;
    ResultPlayerRecord *records = page->rows[side];

    if (records && index < page->counts[side])
        return (s32)func_002C3B00(&records[index].pitchViews[0], column, row);
    return 0;
}
