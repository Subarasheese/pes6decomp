/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

void func_002E21E0(MenuFrame *frame, const WindowBounds *bounds)
{
    WindowSize border;
    WidgetPosition origin, size;
    WidgetGeometry *piece;

    positionMenuFrame(frame, bounds->x, bounds->y);
    sizeMenuFrame(frame, bounds);
    border = D_003B33A0[(u8)frame->flags];
    origin.z = origin.w = 0.0f;
    size.x = size.y = 0.0f;

    piece = framePiece(frame, 0);
    size.z = frame->bounds.width;
    size.w = border.height;
    func_001EF370(piece, &size);

    piece = framePiece(frame, 1);
    origin.x = 0.0f;
    origin.y = frame->bounds.height - border.height;
    func_001EF860(piece, &origin);
    func_001EF370(piece, &size);

    piece = framePiece(frame, 2);
    size.w = frame->bounds.height - 2.0f * border.height;
    func_001EF370(piece, &size);
}
