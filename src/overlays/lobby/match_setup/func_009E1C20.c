/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_bounds.h"
#include "pes6/widget_resource.h"
#include "pes6/sprite_resource.h"

extern void *func_001D5A10(s32 resourceId);
extern void func_001D7E40(SpriteInstance *sprite, s32 group), func_001D7F10(void *sprite);
extern s32 func_001D7A20(void *sprite, MenuWidgetBounds *bounds, u16 anchor);
s32 func_009E1C20(MenuWidgetBounds *bounds) {
    s32 found;
    SpriteInstance *sprite = func_001D7F90(func_001D5A10(0x103c9));
    func_001D7E40(sprite, 1);
    found = func_001D7A20(sprite, bounds, 0);
    func_001D7F10(sprite);
    return found;
}
