/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

void func_002E18C0(MenuFrame *frame, const WindowBounds *bounds)
{
    if (!(u8)frame->flags)
        return;
    if (frame->pieces == 1)
        func_002E2030(frame, bounds);
    else if (frame->pieces == 3)
        func_002E21E0(frame, bounds);
    else
        func_002E2470(frame, bounds);
}
