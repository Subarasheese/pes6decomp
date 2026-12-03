/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

extern void func_001ED990(void *imageBank, const WidgetColor *color);

void func_002E1870(MenuFrame *frame, const WidgetColor *color)
{
    u32 flags = frame->flags;
    if (!(u8)flags)
        return;
    if (flags & MENU_FRAME_OWNED_BY_WINDOW)
        func_001ED990(frame->owner.window->imageBank, color);
    else
        func_001ED990(frame->owner.imageBank, color);
}
