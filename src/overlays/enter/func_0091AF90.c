/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_sprite_page.h"
#include "pes6/menu_widget_anchor.h"

void func_0091AF90(void *quad, s32 unused, s32 corner, s32 origin) {
    EntrySpritePage *page = currentEntrySpritePage();
    MenuSprite *sprite = func_0020D080(page->team, page->slot);
    func_002FA170(quad, sprite, func_002F96F0(page->screen.widgets, 0), corner, origin, 1);
    func_002D57E0(quad, currentEntrySpritePage()->screen.layout, D_00929E50, 8);
}
