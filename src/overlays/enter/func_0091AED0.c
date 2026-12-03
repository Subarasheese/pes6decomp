/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_sprite_page.h"
#include "pes6/menu_widget_anchor.h"

extern s32 func_001B97A0(void), func_001B97B0(void);
extern s32 func_001B98D0(WidgetGeometry *widget, s32 index);

void func_0091AED0(void *component, s32 unused, s32 corner, s32 origin) {
    s32 index = currentEntrySpritePage()->spriteIndex;
    SpriteSize size;
    size.width = (f32)func_001B97B0();
    size.height = (f32)func_001B97A0();
    func_001B98D0(component, index);
    func_002FA280(component, func_002F96F0(currentEntrySpritePage()->screen.widgets, 0), corner,
                  origin, &size);
}
