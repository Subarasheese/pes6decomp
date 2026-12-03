/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
typedef struct {
    u8 reserved00[0x174];
    void *widget;
    LeagueRowPosition position;
    s8 *label;
    u8 reserved18c[12];
} ListEntry;
typedef struct {
    u8 reserved00[12];
    ListEntry rows[32];
    u8 count, reserved330d[7];
    void *scrollbar;
    u8 reserved3318[0x3654 - 0x3318];
    u8 first, reserved3655;
    s16 rowHeight;
} ScrollPage;
extern u32 func_00B695D0(void);

static inline void showListRow(u8 row, s8 enabled) {
    ScrollPage *page;
    if (row >= 32)
        return;
    page = (ScrollPage *)func_00B695D0();
    if (page) {
        ListEntry *entry = &page->rows[row];
        if (entry->widget)
            func_001D7D60(entry->widget, enabled);
        if (entry->label)
            func_00973470(entry->label, enabled);
    }
}

static inline f32 scrollFraction(ScrollPage *page, s16 current, s32 direction) {
    u8 count = page->count;
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->first * height) + (f32)(current * direction)) /
               (f32)((count - 14) * height);
    }
    return (f32)(u32)page->first / (f32)(count - 14);
}

s32 func_00B6B9C0(s32 direction, s16 current, s32 step) {
    u32 address;
    ScrollPage *page;
    s16 prior, distance;
    f32 dy;
    s32 row, last, first;
    address = func_00B695D0();
    page = (ScrollPage *)address;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->first;
    last = first + 13;
    if (current > 0) {
        if (direction > 0)
            last += direction;
        else
            first += direction;
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < page->count; ++row) {
        ListEntry *entry = &page->rows[row];
        shiftRow(&entry->position, 0.0f, dy);
        func_00973C70(entry->widget, &entry->position);
        if (row < first || row > last)
            showListRow(row, 0);
        else {
            showListRow(row, 1);
        }
    }
    if (page->count > 14)
        func_0097FA10(page->scrollbar, scrollFraction(page, current, direction));
    return current;
}
