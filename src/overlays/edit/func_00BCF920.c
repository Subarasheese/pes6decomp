/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

extern void *D_003EAFC0;
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void *func_002E4FD0(s32 resource, const WidgetPosition *position, s32 style);
extern void func_002E4BB0(void *handle, f32 z);

s32 func_00BCF920(s32 resource, void *widget, u16 anchor, s32 style)
{
    WidgetPosition position;
    if (D_003EAFC0)
        return 0;
    func_001D7A20(widget, &position, anchor);
    D_003EAFC0 = func_002E4FD0(resource, &position, style);
    func_002E4BB0(D_003EAFC0, func_001D79A0(widget, anchor));
    return 1;
}
