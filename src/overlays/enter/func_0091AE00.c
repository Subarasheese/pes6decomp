/* compiler: mwcc-3.0.1b198 */
#include "pes6/entry_sprite_page.h"
#include "pes6/menu_widget_anchor.h"

s32 D_00929E50[8] __attribute__((aligned(16))) = {0, 5, 6, 7, 11, 13, 14, 15};

void func_0091AE00(void *quad, s32 unused, s32 corner, s32 origin) {
    EntrySpritePage *page = currentEntrySpritePage();
    s32 side = page->team, slot = page->slot;
    MenuWidgetEntry *widget = func_002F96F0(page->screen.widgets, 0);
    MenuSprite *sprite = func_0020D040(side, slot);
    func_002FA170(quad, sprite, widget, corner, origin, 1);
    func_002D57E0(quad, currentEntrySpritePage()->screen.layout, D_00929E50, 8);
}
