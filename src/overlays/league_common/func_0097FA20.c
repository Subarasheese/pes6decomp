/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_scrollbar.h"
#include "pes6/league_menu_rows.h"

extern MenuWindow *D_003EA96C;
extern void func_001F3C80(MenuWindow *window, f32 depth);
extern u8 D_003E7B34, D_003E7B35, D_003E7B36, D_003E7B37;

MenuScrollbar *func_0097FA20(s32 horizontal, const WindowBounds *bounds, f32 fraction) {
    WindowSize size;
    MenuScrollbar *bar;
    WidgetColor color;
    color.r = D_003E7B34;
    color.g = D_003E7B35;
    color.b = D_003E7B36;
    color.a = D_003E7B37;
    if (!D_003EA96C)
        return 0;
    bar = func_001F2880(D_003EA96C);
    func_001F3D10((MenuWindow *)bar, 1);
    func_001F3D80((MenuWindow *)bar, bounds, 0);
    func_001F26F0(bar, &color);
    func_001F27D0(bar, horizontal);
    size.width = bounds->width;
    size.height = bounds->height;
    func_001F2530(bar, 0, &size);
    if (!(u8)horizontal) {
        size.height = (size.height - 8.0f) * fraction;
    } else {
        size.width = (size.width - 8.0f) * fraction;
    }
    func_001F2530(bar, 1, &size);
    func_001F2770(bar, 0.0f);
    func_001F3C80((MenuWindow *)bar, -12400.0f);
    return bar;
}
