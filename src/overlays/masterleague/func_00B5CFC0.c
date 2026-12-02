/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_scroll_view.h"

void func_00B5CFC0(u8 row)
{
    MenuScrollView *view = func_00B5B230();
    if (view != 0) {
        if (view->count <= 0) {
            setMasterLeagueCursorVisible(0);
        } else if (row >= view->count) {
            setMasterLeagueCursorVisible(0);
        } else {
            func_00972040(view->cursor, 0, view->selected - view->start);
            setMasterLeagueCursorVisible(1);
        }
    }
}
