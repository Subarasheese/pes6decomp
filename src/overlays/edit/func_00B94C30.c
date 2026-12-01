/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_data_records.h"

extern s32 func_002F8B90(s32 team);

/* An unrecognized team maps to -1, one record before the table. */
typedef struct {
    u8 prefix[0xb9390 - sizeof(EditNationalTeamRecord)];
    EditNationalTeamRecord records[1 + CLUB_FIRST];
} EditTeamIndexRange;

EditNationalTeamRecord *func_00B94C30(s32 team)
{
    s32 index = func_002F8B90(team);
    EditTeamIndexRange *data = (EditTeamIndexRange *)D_00CE35B0;
    return &data->records[1] + index;
}
