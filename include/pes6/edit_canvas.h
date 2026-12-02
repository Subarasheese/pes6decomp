#ifndef PES6_EDIT_CANVAS_H
#define PES6_EDIT_CANVAS_H
#include "pes6/widget_texture.h"
#include "pes6/widget_color.h"
enum { EDIT_TOOL_GRID, EDIT_PALETTE, EDIT_CANVAS, EDIT_OUTSIDE };
typedef struct {
    f32 x, y;
} EditCursor;
typedef struct {
    s16 x, y;
} EditPixel;
typedef struct {
    f32 x, y, width, height;
} EditBounds;
typedef struct {
    s32 slot, page;
    u8 reserved08[8];
    s8 mode, previousMode, stage, reserved13, tool;
    u8 reserved15[0x20 - 0x15];
    s32 texture;
    u8 reserved24[4];
    s32 region, selection, layer;
    u8 reserved34[12];
    s32 option;
    u8 reserved44[0x60 - 0x44];
    s32 editState;
    u8 reserved64[4];
    EditCursor cursor;
    EditPixel pixel, previousPixel, drag, offset, work;
    u8 reserved84[0xa0 - 0x84];
    u8 *pixels;
    WidgetColor *palette;
} EditCanvas;
extern EditBounds *func_00BBC000(s32 region, EditBounds *bounds);
extern s32 func_00BBAEA0(EditCursor *cursor, s32 page), func_00BBACF0(EditCursor *cursor, s32 page),
    func_00BBC080(void);

static inline s32 findEditRegion(EditCursor *cursor)
{
    s32 i;
    EditBounds area;
    i = 0;
    do {
        func_00BBC000(i, &area);
        if (area.x <= cursor->x && cursor->x < area.x + area.width && area.y <= cursor->y &&
            cursor->y < area.y + area.height)
            return i;
    } while (++i <= EDIT_CANVAS);
    return EDIT_OUTSIDE;
}

static inline s32 findEditSelection(s32 region, EditCursor *cursor, s32 page)
{
    switch (region) {
    case EDIT_TOOL_GRID:
        return func_00BBAEA0(cursor, page);
    case EDIT_PALETTE:
        return func_00BBACF0(cursor, page);
    default:
        return -1;
    }
}
#endif
