/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_window.h"

WindowBounds *func_001F3D30(const MenuWindow *window, WindowBounds *out)
{
    if (window && out) {
        *out = window->bounds;
        return out;
    }
    return 0;
}
