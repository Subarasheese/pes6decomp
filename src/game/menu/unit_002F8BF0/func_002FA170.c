/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/menu_widget_anchor.h"

void func_002FA170(ColoredQuad *quad, MenuSprite *sprite, void *root, s32 corner, s32 originIndex,
    s32 style)
{
    MenuAnchorPoint origin;
    WidgetPosition bounds;
    getMenuAnchor(&origin, root, originIndex);
    menuAnchorBounds(&bounds, root, corner, &origin, 0);
    func_001B4F60(quad, &bounds, sprite, D_003DC950[style].horizontal, D_003DC950[style].vertical);
}
