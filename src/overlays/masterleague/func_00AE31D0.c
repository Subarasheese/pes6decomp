/* compiler: mwcc-3.0.1b210 */
#pragma opt_unroll_loops off
#include "pes6/master_group_rows.h"

extern MasterGroupRows *D_003EADA4;

void func_00AE31D0(void) {
    MasterGroupRows *page = D_003EADA4;
    u8 i;
    if (!page)
        return;
    for (i = 0; i < 15; ++i) {
        MasterGroupRecord *group = &page->groups[i];
        group->field00 = 0;
        group->field04 = 0;
        group->id18 = 255;
        group->id19 = 255;
        group->id1E = 255;
        group->id1A = 65535;
        group->id1C = 65535;
        group->field56 = 0;
        group->leftCount = 0;
        group->rightCount = 0;
    }
}
