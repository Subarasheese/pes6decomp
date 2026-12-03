/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
#include "pes6/master_group_rows.h"

static inline f32 scrollbarFraction(MasterGroupRows *page, u8 count, s16 current, s32 direction) {
    if (current > 0) {
        s16 height = page->doubleHeight;
        return ((f32)(page->doubleFirst * height) + (f32)(current * direction)) /
               (f32)((count - 3) * height);
    }
    return (f32)(u32)page->doubleFirst / (f32)(count - 3);
}

s32 func_00AE72C0(s32 direction, s16 current, s32 step) {
    u32 address;
    MasterGroupRows *page;
    s32 row, last, first;
    u8 count;
    s16 prior, distance;
    f32 dy; /* These menu routines clear a 16-byte local on entry. */
    u8 initialState[16] = {0};
    address = func_00AE3240();
    page = (MasterGroupRows *)address;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    count =
        page->groups[page->currentGroup].leftCount >= page->groups[page->currentGroup].rightCount
            ? page->groups[page->currentGroup].leftCount
            : page->groups[page->currentGroup].rightCount;
    first = page->doubleFirst;
    last = first + 2;
    if (current > 0) {
        if (direction > 0)
            last += func_001C02F0(direction);
        else
            first -= func_001C02F0(direction);
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < 14; ++row) {
        shiftRow(&page->leftPos[row], 0.0f, dy);
        shiftRow(&page->rightPos[row], 0.0f, dy);
        func_00973C70(page->left[row], &page->leftPos[row]);
        func_00973C70(page->right[row], &page->rightPos[row]);
        if (row < first || row > last || row >= page->groups[page->currentGroup].leftCount)
            func_001D7D60(page->left[row], 0);
        else
            func_001D7D60(page->left[row], 1);
        if (row < first || row > last || row >= page->groups[page->currentGroup].rightCount)
            func_001D7D60(page->right[row], 0);
        else
            func_001D7D60(page->right[row], 1);
    }
    func_0097FA10(page->doubleScrollbar, scrollbarFraction(page, count, current, direction));
    return current;
}
