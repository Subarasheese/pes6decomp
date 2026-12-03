/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
#include "pes6/master_group_rows.h"

static inline f32 scrollbarFraction(MasterGroupRows *page, s16 current, s32 direction) {
    if (current > 0) {
        s16 height = page->rowHeight;
        s32 count = page->groups[page->currentGroup].count;
        f32 base, delta;
        delta = (f32)(current * direction);
        base = (f32)(page->first * height);
        base += delta;
        base /= (f32)((count - 11) * height);
        return base;
    }
    return (f32)(u32)page->first / (f32)(page->groups[page->currentGroup].count - 11);
}

s32 func_00AE7020(s32 direction, s16 current, s32 step) {
    u32 address;
    MasterGroupRows *page;
    s32 row, last, first;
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
    first = page->first;
    last = first + 10;
    if (current > 0) {
        if (direction > 0)
            last += func_001C02F0(direction);
        else
            first -= func_001C02F0(direction);
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < 32; ++row) {
        shiftRow(&page->positions[row], 0.0f, dy);
        func_00973C70(page->rows[row], &page->positions[row]);
        if (row < first || row > last || row >= page->groups[page->currentGroup].count)
            func_001D7D60(page->rows[row], 0);
        else
            func_001D7D60(page->rows[row], 1);
    }
    func_0097FA10(page->scrollbar, scrollbarFraction(page, current, direction));
    return current;
}
