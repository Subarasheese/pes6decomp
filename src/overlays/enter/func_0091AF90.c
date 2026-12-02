/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"
#include "pes6/menu_widget_groups.h"

typedef struct {
    void *widgets;
    u8 reserved04[0x10];
    s32 colorKey;
    u8 reserved18[0x10];
    s32 team, slot;
} EntrySpritePage;

extern void func_002D57E0(void *widget, s32 key, const s32 *entries, s32 count);
extern s32 D_003EA548, D_00929E50[];
extern EntrySpritePage *D_003EA54C[2];

void func_0091AF90(ColoredQuad *quad, s32 unused, s32 corner, s32 origin)
{
    EntrySpritePage *page = D_003EA54C[D_003EA548];
    MenuSprite *sprite = func_0020D080(page->team, page->slot);
    func_002FA170(quad, sprite, func_002F96F0(page->widgets, 0), corner, origin, 1);
    func_002D57E0(quad, D_003EA54C[D_003EA548]->colorKey, D_00929E50, 8);
}
