/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_selector.h"
#include "pes6/menu_widget_anchor.h"
extern void func_002E4130(MenuSelector *selector, WidgetPosition *position),
    func_002E4500(MenuSelector *selector, const WidgetPosition *position);
extern f32 func_001D79A0(void *group, u16 anchor);
s32 func_00BC72C0(void **slot, s32 index, void *parent, u16 anchor) {
    WidgetPosition bounds, location, position;
    MenuSelector *selector;
    if (!slot || *slot)
        return 0;
    func_001D7A20(parent, &bounds, anchor);
    *slot = func_002E45B0(index, &bounds);
    selector = *slot;
    func_001D7A20(parent, &location, anchor);
    func_002E4130(selector, &position);
    position.x = location.x;
    position.y = location.y;
    position.z = func_001D79A0(parent, anchor);
    func_002E4500(selector, &position);
    return 1;
}
