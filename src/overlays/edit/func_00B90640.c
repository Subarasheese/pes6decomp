/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"
#include "pes6/clear_bytes.h"

extern s32 func_001D7A20(void *widget, WindowBounds *bounds, u16 anchor);

void func_00B90640(MenuCursor *cursor, void *widget, u16 anchor)
{
    WindowBounds bounds;

    clearBytes(&bounds, sizeof(bounds));
    func_001D7A20(widget, &bounds, anchor);
    func_002DF0A0(cursor, &bounds);
}
