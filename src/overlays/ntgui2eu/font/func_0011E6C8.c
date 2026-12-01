/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_animation.h"

void func_0011E6C8(NtguiAnimation *animation, s32 channel, s32 first, s32 last)
{
    s32 i;

    for (i = 0; i < 5; i++) {
        if (!animation->channels[i]) {
            animation->channels[i] = channel;
            animation->first[i] = first;
            animation->last[i] = last;
            return;
        }
    }
}
