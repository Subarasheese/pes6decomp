/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

#include "pes6/menu_widget_groups.h"

void func_002E1820(MenuFrame *frame, u8 alpha)
{
    u32 flags = frame->flags;
    if (!(u8)flags)
        return;
    if (flags & MENU_FRAME_OWNED_BY_WINDOW)
        func_001ED8F0(frame->owner.window->imageBank, alpha);
    else
        func_001ED8F0(frame->owner.imageBank, alpha);
}
