/* compiler: ee-gcc-2.96-Os-nsa */
#include "pes6/soft_keyboard_font.h"

void func_0011A118(const void *text, s32 *width, s32 *height) {
    KeyboardQuadword saved[KEYBOARD_FONT_STYLE_QUADWORDS];
    f32 position[4];
    func_001AE7D8(position, 0, sizeof(position));
    func_0011A230(saved, D_006024F0->drawStyle, KEYBOARD_FONT_STYLE_QUADWORDS);
    func_0011AAB4();
    D_006024F0->measuring = 1;
    D_006024F0->startX = 0.0f;
    D_006024F0->startY = 0.0f;
    D_006024F0->endX = D_006024F0->startX;
    D_006024F0->endY = D_006024F0->startY;
    func_0011BFE0(D_006024F0->font, D_006024F0->characterTransform);
    func_0011BFF8(D_006024F0->font, position);
    func_0011DF40(D_006024F0->font, text, 0, 0);
    if (width)
        *width = (s32)D_006024F0->endX;
    if (height)
        *height = (s32)D_006024F0->endY;
    func_0011A230(D_006024F0->drawStyle, saved, KEYBOARD_FONT_STYLE_QUADWORDS);
}
