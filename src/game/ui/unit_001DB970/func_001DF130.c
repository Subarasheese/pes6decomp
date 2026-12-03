/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

void func_001DF130(MenuTextLayout *layout, s32 mode, u8 duration)
{
    if (!layout || !layout->glyphCount)
        return;

    layout->revealMode = mode;
    if (mode) {
        if ((duration & 0xff) == 0)
            duration = 1;
        layout->revealFrames = duration;
        layout->revealFrame = 0;
        layout->revealAlpha = 0;
        layout->alphaStep = (u8)(255.0f / (f32)duration);
        layout->revealIndex = 1;
        layout->revealGlyph = layout->first;
        layout->revealStarted = 0;
    } else {
        MenuTextGlyph *glyph;
        layout->visible = 1;
        glyph = layout->first;
        while (glyph) {
            glyph->color.a = 255;
            glyph = glyph->next;
        }
    }
}
