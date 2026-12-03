/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

s32 func_00119370(const void *text, struct Pes6PacketStream *packet, s32 capacity) {
    D_006024F0->packet = packet;
    D_006024F0->packetCapacity = capacity;
    if (func_0011A0F0() < 4)
        return 1;
    func_0011AAB4();
    func_0011BFE0(D_006024F0->font, D_006024F0->characterTransform);
    func_0011BFF8(D_006024F0->font, D_006024F0->textPosition);
    func_0011C010(D_006024F0->font, D_006024F0->tint);
    D_006024F0->measuring = 0;
    D_006024F0->startX = D_006024F0->textPosition[0];
    D_006024F0->startY = D_006024F0->textPosition[1];
    D_006024F0->endX = D_006024F0->startX;
    D_006024F0->endY = D_006024F0->startY;
    beginGlyphPacket();
    func_0019A140(D_006024F0->packet, FONT_GS_TEST_1, 0);
    func_0019A140(D_006024F0->packet, FONT_GS_ALPHA_1, 0x44);
    endGlyphPacket();
    if (D_006024FC == 1)
        D_006024FC =
            func_0011DEF8(D_006024F0->font, D_006024F0->packet, D_006024F0->packetCapacity);
    else {
        D_006024FC =
            func_0011DEC0(D_006024F0->font, D_006024F0->packet, D_006024F0->packetCapacity, text);
        if (D_006024FC == 1)
            func_0019DBD0(D_005F8ED0, D_005F8EE8, 0x26b);
    }
    if (D_006024FC == -1)
        return -1;
    func_0011C000(D_006024F0->font, D_006024F0->textPosition);
    func_0011C018(D_006024F0->font, D_006024F0->tint);
    return 1;
}

const char D_005F8ED0[] = "[%s::%d damedame ]\n";
const char D_005F8EE8[] = "Font_PutsPacket";
