/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_corner_colours.h"

void func_001211D0(NtguiCornerColours *out, const NtguiCornerColours *colours)
{
    NtguiRgba *dst = out->corners;
    const NtguiRgba *src = colours->corners;
    s32 remaining = 3;

    do {
        remaining--;
        dst->red = src->red;
        dst->green = src->green;
        dst->blue = src->blue;
        dst->alpha = 0;
        dst++;
        src++;
    } while (remaining >= 0);
}
