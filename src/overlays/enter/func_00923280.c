/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"
#include "pes6/menu_widget_groups.h"

typedef struct {
    void *widgets;
    u8 reserved04[0x10];
    s32 colorKey;
} EntrySpritePage;

extern void func_002D57E0(void *widget, s32 key, const s32 *entries, s32 count);
extern s32 D_003EA5DC, D_0092A6E0[];
extern EntrySpritePage *D_003EA5E0[2];

void func_00923280(ColoredQuad *quad, s32 unused, s32 corner, s32 origin)
{
    MenuSprite *sprite = func_0020C970();
    func_002FA170(quad, sprite, func_002F96F0(D_003EA5E0[D_003EA5DC]->widgets, 0), corner, origin, 1);
    func_002D57E0(quad, D_003EA5E0[D_003EA5DC]->colorKey, D_0092A6E0, 7);
}
