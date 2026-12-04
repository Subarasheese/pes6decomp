/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

void func_001191E0(s32 red, s32 green, s32 blue, s32 alpha) {
    D_006024F0->tint[0] = (f32)red * (1.0f / 128.0f);
    D_006024F0->tint[1] = (f32)green * (1.0f / 128.0f);
    D_006024F0->tint[2] = (f32)blue * (1.0f / 128.0f);
    D_006024F0->tint[3] = (f32)alpha * (1.0f / 128.0f);
}
