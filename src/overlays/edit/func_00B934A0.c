/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component.h"

extern void *func_001C48E8(void *, s32, u32);

void func_00B934A0(void)
{
    s32 used[9];
    s32 i;

    func_001C48E8(used, 0, sizeof(used));
    for (i = 0; i < 57; ++i) {
        EditComponentResources *record = &D_00CB4020[i];

        record->handle = 0;
        record->groups[0] = &D_00CDFF60.group0[used[0]];
        record->groups[1] = &D_00CDFF60.group1[used[1]];
        record->groups[2] = &D_00CDFF60.group2[used[2]];
        record->groups[3] = &D_00CDFF60.group3[used[3]];
        record->groups[4] = &D_00CDFF60.group4[used[4]];
        record->groups[5] = &D_00CDFF60.group5[used[5]];
        record->groups[6] = &D_00CDFF60.group6[used[6]];
        record->groups[7] = &D_00CDFF60.group7[used[7]];
        record->groups[8] = &D_00CDFF60.group8[used[8]];
        used[0] += record->counts[0];
        used[1] += record->counts[1];
        used[2] += record->counts[2];
        used[3] += record->counts[3];
        used[4] += record->counts[4];
        used[5] += record->counts[5];
        used[6] += record->counts[6];
        used[7] += record->counts[7];
        used[8] += record->counts[8];
    }
}
