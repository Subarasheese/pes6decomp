/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

void func_002E1C50(MenuFrame *frame, u8 enabled)
{
    u32 flags = frame->flags;
    if (!(u8)flags)
        return;
    if (flags & MENU_FRAME_OWNED_BY_WINDOW)
        func_001F3D10((MenuWindow *)frame->owner.window, enabled);
    else
        func_001EDAE0(frame->owner.imageBank, enabled);
}
