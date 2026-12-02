/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_window.h"

void func_001F3C80(MenuWindow *window, f32 z)
{
    if (window) {
        window->z = z;
        window->dirty |= 1;
    }
}
