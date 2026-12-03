/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_widget_size.h"

extern void *D_011D40E8;

void func_00120FD8(s32 *width, s32 *height)
{
    *width = 0;
    *height = 0;
    if (D_011D40E8)
        func_001657E8(D_011D40E8, width, height);
}
