/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

s32 func_00119BD4(s32 left, s32 top, s32 right, s32 bottom) {
    if (func_0011A0F0() < 11) {
        func_0019DBD0(D_005F8EF8);
        return -1;
    }
    beginGlyphPacket();
    func_0019A140(D_006024F0->packet, FONT_GS_PRIM, 0x4c);
    func_0019A140(D_006024F0->packet, FONT_GS_RGBAQ, KEYBOARD_FONT_RGBA(D_006024F0->corners[0]));
    func_0019A140(D_006024F0->packet, FONT_GS_XYZ2,
                  (s64)(left * 16 + 0x6c00) | ((u64)(top * 16 + 0x7000) << 16));
    func_0019A140(D_006024F0->packet, FONT_GS_RGBAQ, KEYBOARD_FONT_RGBA(D_006024F0->corners[1]));
    func_0019A140(D_006024F0->packet, FONT_GS_XYZ2,
                  (s64)(right * 16 + 0x6c00) | ((u64)(top * 16 + 0x7000) << 16));
    func_0019A140(D_006024F0->packet, FONT_GS_RGBAQ, KEYBOARD_FONT_RGBA(D_006024F0->corners[2]));
    func_0019A140(D_006024F0->packet, FONT_GS_XYZ2,
                  (s64)(left * 16 + 0x6c00) | ((u64)(bottom * 16 + 0x7000) << 16));
    func_0019A140(D_006024F0->packet, FONT_GS_RGBAQ, KEYBOARD_FONT_RGBA(D_006024F0->corners[3]));
    func_0019A140(D_006024F0->packet, FONT_GS_XYZ2,
                  (s64)(right * 16 + 0x6c00) | ((u64)(bottom * 16 + 0x7000) << 16));
    endGlyphPacket();
    return 0;
}

const char D_005F8EF8[] = "ERROR : _FontDrawBG - packet space is low\n";
