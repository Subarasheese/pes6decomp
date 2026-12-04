/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_window.h"

s32 func_001F3D10(MenuWindow *window, u8 enabled)
{
    s32 result;
    if (window) {
        window->enabled = enabled;
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
