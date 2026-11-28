/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"

void func_0014E580(ImageVertexColor *p, s32 count, u8 red, u8 green, u8 blue) {
    s32 i;
    for (i = 0; i < count; i++) {
        p->red = (p->red * red) >> 7;
        p->green = (p->green * green) >> 7;
        p->blue = (p->blue * blue) >> 7;
        ++p;
    }
}
