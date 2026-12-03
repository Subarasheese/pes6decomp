/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
typedef struct {
    u8 reserved00[0x14];
    void *rows[2][32];
    s8 *labels[2][32];
    u8 reserved214[0x314 - 0x214];
    s8 *marks[32];
    u8 reserved394[0x3a8 - 0x394];
    void *scrollbar;
    u8 reserved3ac[10], currentTab, reserved3b7[5];
    LeagueRowPosition positions[2][32];
    u32 reserved7bc;
    u8 counts[2], firstRows[2];
    s16 rowHeight;
    u8 reserved7c6[10], selected[2];
} ScrollPage;
extern u32 func_00B45600(void);
extern void func_00B47AB0(s32 selected);

static inline void showMenuRow(u8 tab, u8 row, s8 enabled) {
    ScrollPage *page = (ScrollPage *)func_00B45600();
    if (page) {
        func_001D7D60(page->rows[tab][row], enabled);
        func_00973470(page->labels[tab][row], enabled);
        if (tab == 1)
            func_00956A80(page->marks[row], enabled);
    }
}

static inline f32 scrollbarFraction(ScrollPage *page, u8 tab, u8 count, s16 current,
                                    s32 direction) {
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->firstRows[tab] * height) + (f32)(current * direction)) /
               (f32)((count - 6) * height);
    }
    return (f32)(u32)page->firstRows[tab] / (f32)(count - 6);
}

s32 func_00B47730(u8 tab, s32 direction, s16 current, s32 step) {
    s32 row, last, first;
    u8 count;
    s16 prior, distance;
    f32 dy; /* These menu routines clear a 16-byte local on entry. */
    u8 initialState[16] = {0};
    ScrollPage *page = (ScrollPage *)func_00B45600();
    if (!page)
        return 0;
    count = page->counts[tab];
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->firstRows[tab];
    last = first + 5;
    if (current > 0) {
        if (direction > 0)
            last += func_001C02F0(direction);
        else
            first -= func_001C02F0(direction);
    }
    dy = (f32)((s16)distance * direction);
    for (row = 0; row < count; ++row) {
        shiftRow(&page->positions[tab][row], 0.0f, dy);
        func_00973C70(page->rows[tab][row], &page->positions[tab][row]);
        if (row < first || row > last)
            showMenuRow(tab, row, 0);
        else
            showMenuRow(tab, row, 1);
    }
    func_0097FA10(page->scrollbar, scrollbarFraction(page, tab, count, current, direction));
    func_00B47AB0(page->selected[page->currentTab]);
    return current;
}
