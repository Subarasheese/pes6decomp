/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
#include "pes6/master_selection_list.h"

static inline f32 scrollFraction(MasterSelectionList *page, s16 current, s32 direction) {
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->first * height) + (f32)(current * direction)) /
               (f32)((page->count - 11) * height);
    }
    return (f32)(u32)page->first / (f32)(page->count - 11);
}

s32 func_00B661E0(s32 direction, s16 current, s32 step) {
    u32 address;
    MasterSelectionList *page;
    s16 prior, distance;
    f32 dy;
    s32 row, last, first;
    /* These menu routines clear a 16-byte local on entry. */
    u8 initialState[16] = {0};
    address = func_00B64F60();
    page = (MasterSelectionList *)address;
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
        if (row < first || row > last || row >= page->count)
            func_001D7D60(page->rows[row], 0);
        else
            func_001D7D60(page->rows[row], 1);
    }
    func_0097FA10(page->scrollbar, scrollFraction(page, current, direction));
    func_00B66450(page->selected);
    return current;
}
