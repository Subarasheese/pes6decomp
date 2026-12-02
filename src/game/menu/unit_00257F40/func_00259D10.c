/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_viewport.h"

void func_00259D10(const EditPixel *screen)
{
    if (screen) {
        D_0058CF70[0] = *screen;
        func_0025FE20(screen, D_0058CF74);
    }
}
