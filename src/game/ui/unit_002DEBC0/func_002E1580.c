/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"
#include "pes6/widget_color.h"

extern void func_001EF120(WidgetGeometry *quad, s32 corner, const WidgetColor *color);

static inline void applyFrameCornerColors(WidgetGeometry *piece, const WidgetColor *colors, const s32 *start, s32 stride)
{
    func_001EF120(piece, 0, &colors[*start]);
    func_001EF120(piece, 1, &colors[*start + 1]);
    func_001EF120(piece, 2, &colors[*start + stride]);
    func_001EF120(piece, 3, &colors[*start + stride + 1]);
}

void func_002E1580(MenuFrame *frame, const WidgetColor *colors)
{
    s32 vertical[3] = { 0, 4, 2 };
    s32 grid[9] = { 0, 2, 8, 10, 1, 9, 4, 6, 5 };
    s32 count, i;

    count = framePieceCount((u8)frame->flags);
    switch (count) {
    case 3:
        for (i = 0; i < 3; ++i) {
            WidgetGeometry *piece = framePiece(frame, i);
            applyFrameCornerColors(piece, colors, &vertical[i], 2);
        }
        break;
    case 9:
        for (i = 0; i < 9; ++i) {
            WidgetGeometry *piece = framePiece(frame, i);
            applyFrameCornerColors(piece, colors, &grid[i], 4);
        }
        break;
    }
}
