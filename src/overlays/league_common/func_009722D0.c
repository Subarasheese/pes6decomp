/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_cursor.h"

extern void *func_0096DB90(u32 bytes);
extern void func_0096DA00(void *allocation);
extern s32 func_001D7BC0(void *widget);
extern void func_001D7D80(void *widget, s16 frame);
extern s32 func_001D7A20(void *widget, LeagueRowPosition *out, u16 anchor);
extern f32 func_001D79A0(void *widget, u16 anchor);
LeagueCursor *func_009722D0(void *root, u16 sizeAnchor, u16 gridAnchor, s32 count,
                            const LeagueCursorStep *offset, s32 style) {
    LeagueRowPosition size, grid;
    LeagueCursor *cursor;
    MenuCursor *widget;
    f32 dy, dx;
    s16 frame, savedFrame;
    if ((s16)count == 0)
        count = 1;
    cursor = func_0096DB90(sizeof(*cursor));
    if (!cursor)
        return 0;
    widget = func_002DFC30(style);
    if (!widget) {
        func_0096DA00(cursor);
        return 0;
    }
    cursor->widget = widget;
    if (!offset) {
        dx = 0.0f;
        dy = 0.0f;
    } else {
        dx = offset->x;
        dy = offset->y;
    }
    savedFrame = func_001D7BC0(root);
    for (frame = 0; frame < (s16)count; ++frame) {
        f32 depth;
        func_001D7D80(root, frame);
        func_001D7A20(root, &size, sizeAnchor);
        func_001D7A20(root, &grid, gridAnchor);
        depth = func_001D79A0(root, gridAnchor);
        cursor->origins[frame].x = grid.x + dx;
        cursor->origins[frame].y = grid.y + dy;
        cursor->origins[frame].width = size.z;
        cursor->origins[frame].height = size.w;
        cursor->pitches[frame].x = grid.z;
        cursor->pitches[frame].y = grid.w;
        cursor->depth[frame] = depth;
    }
    cursor->count = count;
    func_001D7D80(root, savedFrame);
    func_002DF0A0(widget, &cursor->origins[0]);
    func_002DF640(widget, cursor->origins[0].x, cursor->origins[0].y);
    func_002DF6E0(widget, cursor->depth[0]);
    cursor->mode = 0;
    cursor->x = cursor->origins[0].x;
    cursor->y = cursor->origins[0].y;
    return cursor;
}
