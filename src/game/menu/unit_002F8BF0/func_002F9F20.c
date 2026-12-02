/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/match_scoreboard.h"

void func_002F9F20(void *widget, s32 side, s32 style, void *root, s32 corner, s32 originIndex)
{
    TexturePoint *points;
    func_001EEAC0(widget, func_002D5650(side, style, &points, 0));
    func_001EE790(widget, points);
    func_001EF900(widget, 1);
    if (root) {
        MenuAnchorPoint origin;
        WidgetPosition bounds;
        getMenuAnchor(&origin, root, originIndex);
        menuAnchorBounds(&bounds, root, corner, &origin, 0);
        func_001EF370(widget, &bounds);
    }
}
