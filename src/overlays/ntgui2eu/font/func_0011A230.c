/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

void func_0011A230(KeyboardQuadword *out, const KeyboardQuadword *in, s32 count) {
    s32 remainder = count % 4, groups = count / 4;
    while (remainder--)
        *out++ = *in++;
    while (groups--) {
        KeyboardQuadword a = *in++, b = *in++, c = *in++, d = *in++;
        *out++ = a;
        *out++ = b;
        *out++ = c;
        *out++ = d;
    }
}
