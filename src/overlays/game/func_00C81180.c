/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

extern s32 func_001B97B0(void), func_001B97A0(void), func_002F9370(void *layout);
extern void func_001B98D0(void *widget, s8 visible);
extern void *D_00CCC130[];
extern s8 D_00CCC1B8[];

void func_00C81180(WidgetGeometry *widget, s32 unused, s32 corner, s32 origin)
{
    SpriteSize size;
    func_001B98D0(widget, D_00CCC1B8[0]);
    size.width = (f32)func_001B97B0();
    size.height = (f32)func_001B97A0();
    func_002FA280(widget, (void *)func_002F9370(D_00CCC130[0]), corner, origin, &size);
}
