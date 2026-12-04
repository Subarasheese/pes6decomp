/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

extern void func_001D7D60(void *widget, u8 shown), func_00973470(void *label, u8 shown);
extern void func_00972020(s32 *cursor, u8 shown), func_00971CE0(void *overlay, u8 shown);
extern void func_00971B80(void *overlay, s32 part, s32 state);
extern void func_00956A80(void *badge, u8 shown);
extern void func_001B9A50(void *panel, u8 shown), func_001F3D10(void *scrollbar, u8 shown);

void func_009B23B0(s32 shown)
{
    GroupedLeagueList *page;
    s32 row;
    if ((page = (GroupedLeagueList *)func_009A8D80()) != 0) {
        if (page->window)
            func_001D7D60(page->window, (u8)shown);
        if (page->rowLayer)
            func_001D7D60(page->rowLayer, (u8)shown);
        for (row = 0; row < 32; ++row) {
            if (page->rows[row])
                func_001D7D60(page->rows[row], (u8)shown);
            if (page->labels[row])
                func_00973470(page->labels[row], (u8)shown);
            if (page->markers[row])
                func_001D7D60(page->markers[row], (u8)shown);
        }
        if (page->cursor)
            func_00972020(page->cursor, (u8)shown);
        if (page->detail)
            func_001D7D60(page->detail, 0);
        if (page->overlay[0]) {
            func_00971CE0(page->overlay[0], (u8)shown);
            func_00971B80(page->overlay[0], 2, 0);
        }
        if (page->overlay[1])
            func_00971CE0(page->overlay[1], (u8)shown);
        if (page->teamBadge)
            func_00956A80(page->teamBadge, (u8)shown);
        if (page->panel)
            func_001B9A50(page->panel, (u8)shown);
        if (page->scrollbar)
            func_001F3D10(page->scrollbar, (u8)shown);
    }
}
