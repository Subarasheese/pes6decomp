/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_widget_size.h"

s32 func_001657A0(void *widget, s32 *width, s32 *height)
{
    func_001657E8(widget, width, height);
    *width >>= 4;
    return *height >>= 4;
}
