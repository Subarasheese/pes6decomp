/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/menu_widget_anchor.h"

void func_002F9DF0(WidgetGeometry *widget, s32 side, s32 style, void *root, s32 corner, s32 originIndex)
{
    TexturePoint *points;
    SpriteSize size;
    func_001EEAC0(widget, func_002D5650(side, style, &points, &size));
    func_001EE790(widget, points);
    func_001EF900(widget, 1);
    if (root) {
        MenuAnchorPoint origin;
        WidgetPosition bounds;
        getMenuAnchor(&origin, root, originIndex);
        menuAnchorBounds(&bounds, root, corner, &origin, &size);
        func_001EF370(widget, &bounds);
    }
}
