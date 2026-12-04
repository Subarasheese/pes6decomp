/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

extern s32 func_001ED820(void *imageBank);
extern f32 func_001ED860(void *imageBank);

void func_002E1A30(MenuFrame *frame, s32 style)
{
    if (!(u8)frame->flags || style <= 0 || style >= MENU_FRAME_STYLE_COUNT)
        return;
    if (frame->flags & MENU_FRAME_OWNED_BY_WINDOW) {
        func_001F22B0(frame->owner.window);
        createWindowFramePieces(frame, style);
    } else {
        s32 bankMode = (u8)func_001ED820(frame->owner.imageBank);
        f32 depth = func_001ED860(frame->owner.imageBank);
        func_001EDD90(frame->owner.imageBank);
        createSpriteFramePieces(frame, style);
        func_001ED840(frame->owner.imageBank, (u8)bankMode);
        func_001ED880(frame->owner.imageBank, depth);
    }
    func_002E18C0(frame, &frame->bounds);
}
