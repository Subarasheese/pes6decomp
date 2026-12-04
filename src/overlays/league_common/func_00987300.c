/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_standings_list.h"

extern f32 func_001D79A0(void *widget, u16 anchor);
extern void Pes6Sprite_SetPositionZ(void *widget, f32 depth);

void func_00987300(u8 tab) {
    s32 row;
    f32 dy;
    u8 mode;
    u32 address = func_00989410();
    StandingsList *page = (StandingsList *)address;
    if (!address)
        return;
    mode = page->mode;
    dy = (f32)page->dy[tab];
    for (row = 0; row < 16; ++row) {
        func_00973B80(page->rows[row], 0.0f, dy);
        if (page->first[tab] > row + 1 || page->first[tab] + 8 < row ||
            page->count[tab][mode] <= row)
            func_001D7D60(page->rows[row], 0);
        else
            func_001D7D60(page->rows[row], 1);
    }
    for (row = 0; row < 16; ++row) {
        f32 depth;
        depth = func_001D79A0(page->rows[row], 21);
        func_00973B80(page->markers[row], 0.0f, dy);
        Pes6Sprite_SetPositionZ(page->markers[row], depth);
    }
    func_0097FA10(page->scrollbar, standingsScrollFraction(page, tab, mode));
}
