/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_scrollbar.h"

extern WindowBounds *func_001F3D30(const MenuWindow *window, WindowBounds *bounds);

void func_0097F970(MenuScrollbar *bar, s32 horizontal, f32 fraction) {
    WindowBounds bounds;
    WindowSize size;
    func_001F3D30((const MenuWindow *)bar, &bounds);
    /* Retail writes just the oriented dimension before passing the size to the thumb. */
    if (!(u8)horizontal) {
        size.height = (bounds.height - 8.0f) * fraction;
    } else {
        size.width = (bounds.width - 8.0f) * fraction;
    }
    func_001F2530(bar, 1, &size);
}
