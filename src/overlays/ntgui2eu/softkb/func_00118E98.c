/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

s32 func_00118E98(s32 options, s32 mode, void *fontData) {
    u32 stride = func_0011DCF8(2) - func_0011DCF8(1);
    D_006024F0->font =
        func_0011DD08((sizeof(D_006024F0->fontWork) - (func_0011DCF8(1) - stride)) / stride,
                      D_006024F0->fontWork);
    func_0011BD58(D_006024F0->font, mode, 0x800, options);
    D_006024F0->fontData = fontData;
    if (func_0011DDE8(D_006024F0->font, D_006024F0->fontData)) {
        func_0019DBD0(D_005F8E98);
        return 1;
    }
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

const char D_005F8E98[] = "scePFontAttachData(pFw->fd, pFw->fontData) failed\n";
