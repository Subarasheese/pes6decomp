/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

void func_001192F8(s32 red, s32 green, s32 blue, s32 alpha) {
    D_006024F0->outline.red = red;
    D_006024F0->outline.green = green;
    D_006024F0->outline.blue = blue;
    D_006024F0->outline.alpha = alpha;
}
