/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

WindowBounds *func_002E1540(MenuFrame *frame, WindowBounds *out)
{
    if (!(u8)frame->flags)
        return 0;
    *out = frame->bounds;
    return out;
}
