/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
#include "pes6/masterleague_record_menu.h"

static inline void showListRow(u8 row, s8 enabled) {
    MasterRecordMenu *page = (MasterRecordMenu *)func_00B62380();
    if (page) {
        if (row < 20) {
            func_001D7D60(page->rows[row], enabled);
            func_001D7D60(page->second[row], enabled);
            func_001D7D60(page->third[row], enabled);
        }
    }
}

static inline f32 scrollFraction(MasterRecordMenu *page, u8 team, s16 current, s32 direction) {
    u8 count = page->counts[team];
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->firstRows[team] * height) + (f32)(current * direction)) /
               (f32)((count - 2) * height);
    }
    return (f32)(u32)page->firstRows[team] / (f32)(count - 2);
}

s32 func_00B630E0(u8 team, s32 direction, s16 current, s16 step) {
    u32 address;
    MasterRecordMenu *page;
    s16 prior, distance;
    f32 dy;
    s32 row, first, last;
    if (team >= 72)
        return 0;
    address = (u32)func_00B62380();
    page = (MasterRecordMenu *)address;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->firstRows[team];
    last = first + 1;
    if (current > 0) {
        if (direction > 0)
            last += direction;
        else
            first += direction;
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < page->counts[team]; ++row) {
        shiftRow(&page->positions[row], 0.0f, dy);
        func_00973C70(page->rows[row], &page->positions[row]);
        func_00973C70(page->second[row], &page->positions[row]);
        func_00973C70(page->third[row], &page->positions[row]);
        if (row < first || row > last)
            showListRow(row, 0);
        else {
            showListRow(row, 1);
            if (page->page == 1)
                func_001D7D60(page->third[row], 0);
        }
    }
    if (page->counts[team] > 2)
        func_0097FA10(page->scrollbar, scrollFraction(page, team, current, direction));
    return current;
}
