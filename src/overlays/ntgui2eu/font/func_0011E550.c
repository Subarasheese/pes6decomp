/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_animation.h"

s32 func_0011E550(void *widget, s32 except, s32 includeDelayed, s32 priority)
{
    NtguiAnimation *animation = D_011C8A40;
    s32 i = 0;

    do {
        if (animation->widget == widget && i != except &&
            (includeDelayed || animation->age >= animation->delay)) {
            if (animation->priority < priority)
                return 0;
            func_0011E9C8(i);
        }
        i++;
        animation++;
    } while (i < 256);
    return 1;
}
