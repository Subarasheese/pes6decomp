/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"

void func_0014E3B0(ImageVertexColor *p, s32 count, s32 red, s32 green, s32 blue) {
    s32 i;
    for (i = 0; i < count; i++) {
        p->red = red;
        p->green = green;
        p->blue = blue;
        ++p;
    }
}
