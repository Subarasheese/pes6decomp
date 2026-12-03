/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_scroll_view.h"
#include "pes6/league_menu_rows.h"

extern void func_0097F970(void *scrollbar, u8 horizontal, f32 fraction);

void func_00B5D0B0(void) {
    MenuScrollView *view;

    view = func_00B5B230();
    if (view != 0) {
        if (view->count < 6) {
            func_001F3D10(view->scrollbar, 0);
        } else {
            func_001F3D10(view->scrollbar, 1);
            func_0097F970(view->scrollbar, 0, 5.0f / (f32)view->count);
        }
    }
}
