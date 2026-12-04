#include "pes6/match_list_page.h"
#include "pes6/widget_color.h"

extern void func_0020DC80(WidgetColor *color), func_0020DB50(u8 *opacity);
extern void func_001D7960(void *widget, s8 mode), func_001D78B0(void *widget, u8 opacity);
extern s32 func_008C9E80(s32 selection);

s32 MATCH_LIST_DRAW(void) {
    MatchListPage *page = (MatchListPage *)MATCH_LIST_ADDRESS;
    WidgetColor color;
    u8 opacity;
    if (!page)
        return 1;
    ++page->ticks;
    func_0020DC80(&color);
    func_0020DB50(&opacity);
    color.a = opacity;
    func_001D7960(page->firstWidget, 2);
    func_001D78B0(page->firstWidget, opacity);
    func_001D7960(page->secondWidget, 2);
    func_001D78B0(page->secondWidget, opacity);
    func_008C9E80(page->selection);
    return MATCH_LIST_NEXT();
}
