/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/menu_widget_anchor.h"

void func_002FA280(WidgetGeometry *widget, void *root, s32 corner, s32 originIndex, const MenuAnchorPoint *size)
{
    MenuAnchorPoint origin;
    WidgetPosition bounds;
    getMenuAnchor(&origin, root, originIndex);
    menuAnchorBounds(&bounds, root, corner, &origin, size);
    func_001EF370(widget, &bounds);
}
