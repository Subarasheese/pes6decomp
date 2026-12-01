/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_animation.h"

void func_0011E4E8(void *widget)
{
    s32 i;

    for (i = 0; i < 256; i++) {
        if (D_011C8A40[i].widget == widget)
            func_0011E9C8(i);
    }
}
