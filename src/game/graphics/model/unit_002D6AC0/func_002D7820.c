/* compiler: mwcc-3.0.1b210 */
#include "pes6/team_category.h"

typedef struct {
    u8 reserved00[10];
    s16 firstId, secondId;
    u16 flags;
} TeamIndexRecord;

extern const TeamIndexRecord D_003DF3A0[296];

s32 func_002D7820(s32 team)
{
    s32 i = 0;
    const TeamIndexRecord *record = D_003DF3A0;
    do {
        if (team >= 0 && team < 0x73 && team == record->firstId)
            return (D_003DF3AE[i].category & 1) == 1;
        if (team >= 0x73 && team < 0x124 && team - 0x73 == record->secondId)
            return (D_003DF3AE[i].category & 1) == 1;
        ++i;
        ++record;
    } while (i < 296);
    return 0;
}
