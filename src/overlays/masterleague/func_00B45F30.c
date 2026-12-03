/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/league_menu_rows.h"
#include "pes6/masterleague_commands.h"

extern u32 func_00B490A0(void);
extern void func_00B46270(s32 selected);

static inline void showMenuRow(u8 row, s8 enabled) {
    MasterLeagueCommandMenu *page = (MasterLeagueCommandMenu *)func_00B490A0();
    if (page) {
        if (page->extraRows == 1 && (row == 0 || row == 11))
            return;
        func_001D7D60(page->rows[row], enabled);
        func_00973470(page->labels[row], enabled);
        func_00956A80(page->marks[row], enabled);
    }
}

static inline f32 scrollbarFraction(MasterLeagueCommandMenu *page, u8 count, s16 current,
                                    s32 direction) {
    if (current > 0) {
        s16 height = page->rowHeight;
        return ((f32)(page->first * height) + (f32)(current * direction)) /
               (f32)((count - 6) * height);
    }
    return (f32)(u32)page->first / (f32)(count - 6);
}

s32 func_00B45F30(s32 direction, s16 current, s32 step) {
    u32 address;
    MasterLeagueCommandMenu *page;
    s32 row, first, last;
    s16 prior, distance;
    f32 dy; /* These menu routines clear a 16-byte local on entry. */
    u8 initialState[16] = {0};
    address = func_00B490A0();
    page = (MasterLeagueCommandMenu *)address;
    if (!address)
        return 0;
    prior = current;
    func_00949340(&current, 0, step);
    distance = prior - current;
    first = page->first;
    last = first + 5;
    if (current > 0) {
        if (direction > 0)
            last += func_001C02F0(direction);
        else
            first -= func_001C02F0(direction);
    }
    dy = (f32)((s16)distance * direction);
    {
        u8 count;
        if (page->extraRows == 1)
            count = (u8)(page->count + 2);
        else
            count = page->count;
        for (row = 0; row < count; ++row) {
            shiftRow(&page->positions[row], 0.0f, dy);
            func_00973C70(page->rows[row], &page->positions[row]);
            if (row < first || row > last)
                showMenuRow(row, 0);
            else
                showMenuRow(row, 1);
        }
        func_0097FA10(page->scrollbar, scrollbarFraction(page, count, current, direction));
        func_00B46270(page->selected);
    }
    return current;
}
