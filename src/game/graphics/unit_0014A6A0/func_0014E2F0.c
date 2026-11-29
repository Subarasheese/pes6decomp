/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"
static inline void addChannel(u8 *out, s32 delta) {
    s32 value = *out + delta;
    if (value > 255)
        *out = 255;
    else if (value < 0)
        *out = 0;
    else
        *out = value;
}

void func_0014E2F0(ImageVertexColor *palette, s32 count, s32 red, s32 green, s32 blue) {
    s32 i;
    for (i = 0; i < count; i++, palette++) {
        addChannel(&palette->red, red);
        addChannel(&palette->green, green);
        addChannel(&palette->blue, blue);
    }
}