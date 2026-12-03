/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

void func_002E19F0(MenuFrame *frame, f32 depth)
{
    u32 flags = frame->flags;
    if ((u8)flags && !(flags & MENU_FRAME_OWNED_BY_WINDOW))
        func_001ED880(frame->owner.imageBank, depth);
}
