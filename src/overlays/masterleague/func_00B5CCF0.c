/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
#include "pes6/masterleague_scroll_view.h"

static inline void showListRow(u8 row, s8 enabled) {
    MenuScrollView *page = (MenuScrollView *)func_00B5B230();
    if (page) {
        if (page->rows[row])
            func_001D7D60(page->rows[row], enabled);
        if (page->labels[row])
            func_00973470(page->labels[row], enabled);
    }
}

static inline f32 scrollFraction(MenuScrollView *page, s16 current, s32 direction) {
    s16 count = page->count;
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->start * height) + (f32)(current * direction)) /
               (f32)((count - 5) * height);
    }
    return (f32)page->start / (f32)(count - 5);
}

s32 func_00B5CCF0(s32 direction, s16 current, s32 step) {
    u32 address;
    MenuScrollView *page;
    s16 prior, distance;
    f32 dy;
    s32 row, first, last;
    address = (u32)func_00B5B230();
    page = (MenuScrollView *)address;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->start;
    last = first + 4;
    if (current > 0) {
        if (direction > 0)
            last += direction;
        else
            first += direction;
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < 42; ++row) {
        shiftRow(&page->positions[row], 0.0f, dy);
        func_00973C70(page->rows[row], &page->positions[row]);
        if (row < page->count) {
            if (row < first || row > last)
                showListRow(row, 0);
            else {
                showListRow(row, 1);
            }
        } else
            showListRow(row, 0);
    }
    if (page->count > 5)
        func_0097FA10(page->scrollbar, scrollFraction(page, current, direction));
    return current;
}
