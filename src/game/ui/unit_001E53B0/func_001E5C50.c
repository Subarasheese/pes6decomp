/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/menu_scissor.h"
void func_001E5C50(MenuDrawState *owner, const MenuScissorBounds *bounds) {
    ClipPoint origin;
    menuScissorOrigin(&origin);
    {
        s32 x0 = bounds->first.x + origin.x, x1 = bounds->last.x + origin.x,
            y0 = bounds->first.y + origin.y, y1 = bounds->last.y + origin.y;
        setMenuScissor(owner, menuScissor(x0, x1, y0, y1));
    }
}
