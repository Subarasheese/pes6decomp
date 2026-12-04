/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

extern void *func_001C48E8(void *dst, s32 byte, u32 length);
void func_002E1CA0(MenuFrame *frame) {
    u32 flags = frame->flags;
    if ((u8)flags) {
        if (flags & MENU_FRAME_OWNED_BY_WINDOW)
            func_001F22B0(frame->owner.window);
        else
            func_001EDD90(frame->owner.imageBank);
        func_001C48E8(frame, 0, sizeof(*frame));
    }
}
