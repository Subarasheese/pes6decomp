/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_qualifiers.h"

void func_0098C5E0(void) {
    s32 i;
    if (func_00236DC0() != 0 && func_00230410() != 1 && D_00591C09[0] != 14 &&
        func_00230380() != 1) {
        func_002332F0();
        for (i = 0; i < D_003E77B4->stageCount; ++i) {
            u8 first = func_00236680((u8)i);
            if (leagueSlotQualifies(first) || leagueSlotQualifies(first + 1)) {
                D_003E77B0->flags |= 0x4000;
                return;
            }
        }
        D_003E77B0->flags |= 0x2000;
        D_003E77B0->flags |= 8;
    }
}
