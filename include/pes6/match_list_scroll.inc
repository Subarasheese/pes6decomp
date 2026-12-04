#include "pes6/league_menu_rows.h"
#include "pes6/match_list_page.h"

static inline f32 scrollbarFraction(MatchListPage *page, s16 current, s32 direction) {
    s32 count = page->count;
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->firstRow * height) + (f32)(current * direction)) /
               (f32)((count - 11) * height);
    }
    return (f32)(u32)page->firstRow / (f32)(count - 11);
}

s32 MATCH_LIST_SCROLL(s32 direction, s16 current, s16 step) {
    u32 address = MATCH_LIST_GET_PAGE();
    MatchListPage *page = (MatchListPage *)address;
    s16 prior, delta;
    f32 dy;
    s32 row, last, first;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    delta = prior - current;
    first = page->firstRow;
    last = first + 10;
    if (current > 0) {
        if (direction > 0)
            last += direction;
        else
            first += direction;
    }
    dy = (f32)((s16)delta * direction);
    for (row = 0; row < page->count; ++row) {
        shiftRow(&page->positions[row], 0.0f, dy);
        func_00973C70(page->rows[row], &page->positions[row]);
        if (row == page->selected) {
            shiftRow(&page->markerPosition, 0.0f, dy);
            func_00973C70(page->marker, &page->markerPosition);
        }
        if (row < first || row > last)
            func_001D7D60(page->rows[row], 0);
        else
            func_001D7D60(page->rows[row], 1);
    }
    if (page->count > 11)
        func_0097FA10(page->scrollbar, scrollbarFraction(page, current, direction));
    return current;
}
