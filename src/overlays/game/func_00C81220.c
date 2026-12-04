/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

extern s32 func_002F9370(void *layout);
extern void func_002D57E0(void *widget, s32 key, const s32 *entries, s32 count);
extern s32 D_00CA8760[], D_00CCC194[], D_00CCC1A4[], D_00CCC1A8[];
extern void *D_00CCC130[];

void func_00C81220(ColoredQuad *text, s32 unused, s32 corner, s32 origin)
{
    MenuSprite *sprite = func_0020D040(D_00CCC1A8[0], D_00CCC1A4[0]);
    func_002FA170(text, sprite, (void *)func_002F9370(D_00CCC130[0]), corner, origin, 1);
    func_002D57E0(text, D_00CCC194[0], D_00CA8760, 8);
}
