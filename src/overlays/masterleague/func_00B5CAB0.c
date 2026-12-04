/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_scroll_view.h"
#include "pes6/league_menu_rows.h"

extern void func_00972020(LeagueCursor *cursor, s32 visible),
    func_001B9A50(void *panel, s32 visible);
void func_00B5CAB0(s32 shown) {
    MenuScrollView *page;
    s32 row;
    if ((page = func_00B5B230()) != 0) {
        if (page->window)
            func_001D7D60(page->window, (u8)shown);
        if (page->rowLayer)
            func_001D7D60(page->rowLayer, (u8)shown);
        for (row = 0; row < 42; ++row) {
            if (page->rows[row])
                func_001D7D60(page->rows[row], (u8)shown);
            if (page->labels[row])
                func_00973470(page->labels[row], (u8)shown);
            if (page->badges[row])
                func_00956A80(page->badges[row], (u8)shown);
        }
        if (page->cursor)
            func_00972020(page->cursor, (u8)shown);
        if (page->panel)
            func_001B9A50(page->panel, (u8)shown);
        if (page->scrollbar)
            func_001F3D10(page->scrollbar, (u8)shown);
    }
}
