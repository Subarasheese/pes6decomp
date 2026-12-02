/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#pragma inline_depth(24)
#include "pes6/edit_canvas.h"

extern f32 func_001CD9E0(f32 value);
extern void func_00259D10(EditPixel *point), func_0025FE20(EditPixel *from, EditPixel *to);

s32 func_00BBAAE0(EditCanvas *screen, const EditCursor *target)
{
    EditPixel newPixel;
    s32 done = 0;
    f32 length;
    EditCursor delta;
    delta.x = target->x - screen->cursor.x;
    delta.y = target->y - screen->cursor.y;
    length = func_001CD9E0(delta.x * delta.x + delta.y * delta.y);
    if (length < 1.0f) {
        if (screen->option != 12 && screen->option != 13) {
            EditPixel from;
            from.x = (s16)(s32)screen->cursor.x;
            from.y = (s16)(s32)screen->cursor.y;
            func_00259D10(&from);
        }
        screen->region = findEditRegion(&screen->cursor);
        screen->selection = findEditSelection(screen->region, &screen->cursor, screen->page);
        done = 1;
    } else {
        f32 nx = delta.x / length, ny = delta.y / length, step = 0.2f * length;
        screen->cursor.x += step * nx;
        screen->cursor.y += step * ny;
        newPixel.x = (s16)(s32)screen->cursor.x;
        newPixel.y = (s16)(s32)screen->cursor.y;
        func_0025FE20(&newPixel, &screen->pixel);
    }
    func_00BBC080();
    return done;
}
