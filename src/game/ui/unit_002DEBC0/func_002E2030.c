/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

void func_002E2030(MenuFrame *frame, const WindowBounds *bounds)
{
    WidgetPosition size;
    WidgetGeometry *piece;

    positionMenuFrame(frame, bounds->x, bounds->y);
    sizeMenuFrame(frame, bounds);
    piece = framePiece(frame, 0);
    size.x = 0.0f;
    size.y = 0.0f;
    size.z = frame->bounds.width;
    size.w = frame->bounds.height;
    func_001EF370(piece, &size);
}
