/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_qualifiers.h"
#include "pes6/league_fixture_selection.h"
#include "pes6/league_transfer_save.h"

extern s32 func_002291C0(void), func_00226710(void);
extern u8 func_002307F0(void);
extern void func_0098C700(void), func_0098B950(void), func_0098BF20(void), func_0094BC50(void);

void func_0098C370(void) {
    if (!Pes6SaveData_GetHeaderBlock())
        return;
    switch ((u8)func_00226710()) {
    case 6:
        func_0098BF20();
        break;
    default:
        if (!(D_003E77B0->flags & 0x40000ULL))
            func_0098B950();
        else
            func_0098BF20();
        break;
    }
    func_002332F0();
    func_0094BC50();
    switch (D_003E7B0C->mode) {
    case 0:
        selectFirstQualifiedStage();
        break;
    case 4:
    case 1:
    case 3:
        break;
    }
    if ((func_00236DC0() == 1 || (func_002291C0() == 1 && D_003E77B0->roundPending != 1)) &&
        !(func_002307F0() & 255U))
        func_0098C700();
}
