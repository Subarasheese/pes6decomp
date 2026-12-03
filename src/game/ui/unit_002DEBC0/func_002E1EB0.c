/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_frame.h"

void func_002E1EB0(MenuFrame *frame, s32 mode, s32 style)
{
    if (frame->flags || style <= 0 || style >= MENU_FRAME_STYLE_COUNT)
        return;
    if (mode != 1 && mode != 3)
        frame->mode = 1;
    else
        frame->mode = mode;
    createSpriteFramePieces(frame, style);
    resetFrameBounds(frame);
}
