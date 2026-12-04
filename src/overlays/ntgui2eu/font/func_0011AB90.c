/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

void func_0011AB90(void) {
    func_00199120(D_006024F0->screenTransform);
    D_006024F0->screenTransform[3][0] = 1728.0f;
    D_006024F0->screenTransform[3][1] = 1792.0f;
    func_0011BFC8(D_006024F0->font, D_006024F0->screenTransform);
}
