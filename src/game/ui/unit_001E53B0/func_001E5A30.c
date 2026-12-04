/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/menu_scissor.h"
void func_001E5A30(void *owner, const WindowBounds *bounds) {
    ClipPoint origin;
    menuScissorOrigin(&origin);
    {
        s32 x0 = (s16)(bounds->x + origin.x),
            x1 = (s16)(origin.x + (bounds->x + bounds->width)) - 1,
            y0 = (s16)(bounds->y + origin.y),
            y1 = (s16)(origin.y + (bounds->y + bounds->height)) - 1;
        setMenuScissor(owner, menuScissor(x0, x1, y0, y1));
    }
}
