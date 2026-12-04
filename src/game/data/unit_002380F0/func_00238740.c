/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_order.h"
#include "pes6/saved_roster.h"

typedef struct {
    u8 reserved00[2];
    u8 count02;
    u8 reserved03[8];
    u8 count0B;
} CupGroupCounts;

extern CupGroupCounts *Pes6SaveData_GetEntry7980(s32 group);

void func_00238740(s32 group, u8 count) {
    CupGroupCounts *entry = Pes6SaveData_GetEntry7980(group & 0xff);
    if (Pes6SaveData_IsUnavailable() != 1 && entry) {
        entry->count0B = count;
        entry->count02 = count;
    }
}
