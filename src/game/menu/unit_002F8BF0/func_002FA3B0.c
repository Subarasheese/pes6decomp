/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

void func_002FA3B0(WidgetPosition *out, void *widget, s32 anchor, const MenuAnchorPoint *origin,
    const MenuAnchorPoint *size)
{
    MenuAnchorPoint offset;
    if (origin != 0)
        offset = *origin;
    else {
        offset.x = 0.0f;
        offset.y = 0.0f;
    }
    setAnchorBounds(out, widget, anchor, &offset, size);
}
