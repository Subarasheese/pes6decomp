/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

s32 func_00118D18(void *font, void *fontData) {
    D_006024F0->font = font;
    D_006024F0->fontData = fontData;
    configureKeyboardMetrics();
    func_001190E8(0, 0);
    func_00119120(0);
    func_00119168(0);
    func_001191E0(128, 128, 128, 128);
    func_00119174(0);
    func_00119180(1.0f);
    func_001191C8(1.0f);
    setKeyboardFontColors();
    return 0;
}
