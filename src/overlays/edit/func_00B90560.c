/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"
#include "pes6/clear_bytes.h"

extern s32 func_001D7A20(void *widget, WindowBounds *bounds, u16 anchor);
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void func_002DF640(MenuCursor *cursor, f32 x, f32 y), func_002DF6E0(MenuCursor *cursor, f32 depth);

void func_00B90560(MenuCursor *cursor, void *widget, u16 anchor, s32 column, s32 row)
{
    WindowBounds bounds;

    clearBytes(&bounds, sizeof(bounds));
    func_001D7A20(widget, &bounds, anchor);
    func_002DF640(cursor, bounds.x + bounds.width * column, bounds.y + bounds.height * row);
    func_002DF6E0(cursor, func_001D79A0(widget, anchor));
}
