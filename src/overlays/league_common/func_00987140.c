/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_standings_list.h"

void func_00987140(u8 tab) {
    s32 row;
    u8 mode;
    u32 address = func_00989410();
    StandingsList *page = (StandingsList *)address;
    if (!address)
        return;
    mode = page->mode;
    page->first[0] = 0;
    page->first[1] = 0;
    for (row = 0; row < 16; ++row) {
        func_00973C70(page->rows[row], &page->positions[row]);
        if (page->first[tab] > row + 1 || page->first[tab] + 8 < row ||
            page->count[tab][mode] <= row)
            func_001D7D60(page->rows[row], 0);
        else
            func_001D7D60(page->rows[row], 1);
    }
    func_0097FA10(page->scrollbar, standingsScrollFraction(page, tab, mode));
}
