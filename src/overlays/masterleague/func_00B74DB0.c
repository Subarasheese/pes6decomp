/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
typedef struct {
    u32 reserved00;
    void *rows[32], *second[32], *third[32], *fourth[32];
    LeagueRowPosition lower[32], positions[32];
    s8 *labels[32];
    u8 reserved684[0x78c - 0x684];
    void *scrollbar;
    u8 reserved790[0x7a1 - 0x790], count, reserved7a2[0x7c2 - 0x7a2], first, reserved7c3;
    s16 rowHeight;
} ScrollPage;
extern u32 func_00B76A10(void);

static inline void showListRow(u8 row, s8 enabled) {
    ScrollPage *page = (ScrollPage *)func_00B76A10();
    if (page) {
        func_001D7D60(page->rows[row], enabled);
        if (page->labels[row])
            func_00973470(page->labels[row], enabled);
    }
}

static inline f32 scrollFraction(ScrollPage *page, s16 current, s32 direction) {
    u8 count = page->count;
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->first * height) + (f32)(current * direction)) /
               (f32)((count - 11) * height);
    }
    return (f32)(u32)page->first / (f32)(count - 11);
}

s32 func_00B74DB0(s32 direction, s16 current, s32 step) {
    u32 address;
    ScrollPage *page;
    s16 prior, distance;
    f32 dy;
    s32 row, first, last;
    address = func_00B76A10();
    page = (ScrollPage *)address;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->first;
    last = first + 10;
    if (current > 0) {
        if (direction > 0)
            last += direction;
        else
            first += direction;
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < 32; ++row) {
        shiftRow(&page->positions[row], 0.0f, dy);
        shiftRow(&page->lower[row], 0.0f, dy);
        func_00973C70(page->rows[row], &page->positions[row]);
        func_00973C70(page->second[row], &page->positions[row]);
        func_00973C70(page->third[row], &page->lower[row]);
        func_00973C70(page->fourth[row], &page->lower[row]);
        if (row < page->count) {
            if (row < first || row > last)
                showListRow(row, 0);
            else {
                showListRow(row, 1);
            }
        } else
            showListRow(row, 0);
    }
    if (page->count > 11)
        func_0097FA10(page->scrollbar, scrollFraction(page, current, direction));
    return current;
}
