/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_data_records.h"

extern s32 func_002F8B60(s32 team);

/* An unrecognized team maps to -1, one record before the table. */
typedef struct {
    u8 prefix[0xbeb90 - sizeof(EditClubTeamRecord)];
    EditClubTeamRecord records[1 + CLUB_LIMIT - CLUB_FIRST];
} EditTeamIndexRange;

EditClubTeamRecord *func_00B94BF0(s32 team)
{
    s32 index = func_002F8B60(team);
    EditTeamIndexRange *data = (EditTeamIndexRange *)D_00CE35B0;
    return &data->records[1] + index;
}
