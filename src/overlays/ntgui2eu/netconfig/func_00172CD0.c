/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_text_timer.h"

void func_00172CD0(NtTextTimer *widget, s32 clipX1, s32 clipY1, s32 clipX2, s32 clipY2)
{
    widget->clipX1 = clipX1;
    widget->clipY1 = clipY1;
    widget->clipX2 = clipX2;
    widget->clipY2 = clipY2;
    widget->state = 2;
}
