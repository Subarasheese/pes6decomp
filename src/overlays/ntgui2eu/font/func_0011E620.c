/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_animation.h"

void func_0011E620(NtguiAnimation *animation, void *widget, s32 kind, s32 delay, s32 duration,
                    s32 priority, s32 x, s32 y, s32 width, s32 height)
{
    s32 i;

    animation->widget = widget;
    animation->kind = kind;
    animation->delay = delay;
    animation->duration = duration;
    animation->priority = priority;
    animation->bounds[0] = x * 16;
    animation->bounds[1] = y * 16;
    animation->bounds[2] = width * 16;
    animation->bounds[3] = height * 16;
    animation->flags = 0;
    for (i = 4; i >= 0; i--)
        animation->channels[i] = 0;
    for (i = 9; i >= 0; i--)
        animation->values[i] = 0;
    animation->begin = 0;
    animation->update = 0;
    animation->end = 0;
}
