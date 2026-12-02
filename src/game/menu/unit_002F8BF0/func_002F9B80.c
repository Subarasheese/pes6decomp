/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/match_sprite_frame.h"

void func_002F9B80(WidgetGeometry *widget, void *texture, const SpriteFrame *frame,
    const SpriteSize *size, void *root, s32 corner, s32 originIndex)
{
    MenuAnchorPoint origin;
    WidgetPosition bounds;
    func_001EEAC0(widget, texture);
    func_001EE630(widget, frame);
    getMenuAnchor(&origin, root, originIndex);
    menuAnchorBounds(&bounds, root, corner, &origin, size);
    func_001EF370(widget, &bounds);
    func_001EF900(widget, 1);
}
