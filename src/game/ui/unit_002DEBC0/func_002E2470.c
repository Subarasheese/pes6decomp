/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

void func_002E2470(MenuFrame *frame, const WindowBounds *bounds)
{
    WindowSize border;
    WidgetPosition origin, size;
    WidgetGeometry *piece;

    positionMenuFrame(frame, bounds->x, bounds->y);
    sizeMenuFrame(frame, bounds);
    border = D_003B33A0[(u8)frame->flags];
    origin.z = origin.w = 0.0f;
    size.x = size.y = 0.0f;

    piece = framePiece(frame, 1);
    origin.x = frame->bounds.width - border.width;
    origin.y = 0.0f;
    func_001EF860(piece, &origin);

    piece = framePiece(frame, 2);
    origin.x = 0.0f;
    origin.y = frame->bounds.height - border.height;
    func_001EF860(piece, &origin);

    piece = framePiece(frame, 3);
    origin.x = frame->bounds.width - border.width;
    origin.y = frame->bounds.height - border.height;
    func_001EF860(piece, &origin);

    piece = framePiece(frame, 4);
    size.z = frame->bounds.width - 2.0f * border.width;
    size.w = border.height;
    func_001EF370(piece, &size);

    piece = framePiece(frame, 5);
    origin.x = border.width;
    origin.y = frame->bounds.height - border.height;
    func_001EF860(piece, &origin);
    size.z = frame->bounds.width - 2.0f * border.width;
    size.w = border.height;
    func_001EF370(piece, &size);

    piece = framePiece(frame, 6);
    size.z = border.width;
    size.w = frame->bounds.height - 2.0f * border.height;
    func_001EF370(piece, &size);

    piece = framePiece(frame, 7);
    origin.x = frame->bounds.width - border.width;
    origin.y = border.height;
    func_001EF860(piece, &origin);
    size.z = border.width;
    size.w = frame->bounds.height - 2.0f * border.height;
    func_001EF370(piece, &size);

    piece = framePiece(frame, 8);
    size.z = frame->bounds.width - 2.0f * border.width;
    size.w = frame->bounds.height - 2.0f * border.height;
    func_001EF370(piece, &size);
}
