/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_qualifiers.h"
#include "pes6/league_fixture_selection.h"
#include "pes6/league_transfer_save.h"

extern s32 func_002291C0(void), func_00226710(void);
extern u8 Pes6MatchContext_Stadium[];

void func_0098C700(void) {
    LeagueSavedSettings *settings = Pes6SaveData_GetHeaderBlock();
    if (func_00236DC0() != 1 && func_002291C0() == 1 && D_003E77B0->roundPending != 1) {
        D_003E77B0->roundPending = 1;
        D_003E77B0->flags |= 0x40;
        return;
    }
    func_002332F0();
    switch (D_003E7B0C->mode) {
    case 0:
        if ((func_00228F20(D_003E77B4->stageSlots[0]) & 255U)) {
            D_003E77B0->flags |= 0x4000;
            D_003E77B0->flags |= 0x80000;
            if (settings)
                settings->lastStadium = Pes6MatchContext_Stadium[0];
        } else {
            D_003E77B0->flags &= ~0x4000;
            D_003E77B0->flags |= 0x2000;
        }
        break;
    case 4:
    case 1:
        func_0098C5E0();
        break;
    case 3:
        switch ((u8)func_00226710()) {
        case 28:
            if ((func_00228F20(D_003E77B4->stageSlots[0]) & 255U))
                D_003E77B0->flags |= 0x4000;
            else
                D_003E77B0->flags |= 0x2000;
            break;
        case 32:
            if ((func_00228F20(D_003E77B4->stageSlots[16]) & 255U))
                D_003E77B0->flags |= 0x4000;
            else
                D_003E77B0->flags |= 0x2000;
            break;
        }
        break;
    }
}
