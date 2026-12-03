/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/menu_scrollbar.h"

void func_001F27D0(MenuScrollbar *bar, s32 horizontal) {
    if (!bar)
        return;
    if ((u8)horizontal >= 2)
        return;
    bar->horizontal = horizontal;
    bar->window.dirty |= 1;
}
