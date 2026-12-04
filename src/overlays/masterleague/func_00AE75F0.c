/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_group_rows.h"

s32 func_00AE75F0(s32 direction, s16 current, s16 step) {
    u32 address;
    MasterGroupRows *page;
    s32 row, last, first;
    s16 prior, distance;
    f32 dx;
    /* These menu routines clear a 16-byte local on entry. */
    u8 initialState[16] = {0};
    address = func_00AE3240();
    page = (MasterGroupRows *)address;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->firstTab;
    last = first + 7;
    if (current > 0) {
        if (direction > 0)
            last += func_001C02F0(direction);
        else
            first -= func_001C02F0(direction);
    }
    dx = (f32)((s16)distance * direction);
    for (row = 0; row < 15; ++row) {
        shiftRow(&page->tabPositions[row], dx, 0.0f);
        func_00973C70(page->tabs[row], &page->tabPositions[row]);
        if (row < first || row > last || row >= page->groupCount)
            func_001D7D60(page->tabs[row], 0);
        else
            func_001D7D60(page->tabs[row], 1);
    }
    updateMasterGroupCursor();
    return current;
}
