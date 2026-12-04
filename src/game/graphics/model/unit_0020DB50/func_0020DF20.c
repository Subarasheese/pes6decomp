/* compiler: mwcc-3.0.1b198 */
#include "pes6/widget_pulse.h"

void func_0020DF20(WidgetColor *color)
{
    f32 phase = D_003E99EC / 120.0f;
    f32 hue = 0.5f * phase + 0.5f * (D_003E99F0 % 2);
    const f32 step = 1.0f / 6.0f;
    if (hue < step) {
        color->r = 0;
        color->g = 240;
        color->b = (u8)(240.0f * (hue / step));
    } else if (hue < 2.0f * step) {
        color->r = 0;
        color->g = (u8)(240.0f * ((2.0f * step - hue) / step));
        color->b = 240;
    } else if (hue < 3.0f * step) {
        color->r = (u8)(240.0f * ((hue - 2.0f * step) / step));
        color->g = 0;
        color->b = 240;
    } else if (hue < 4.0f * step) {
        color->r = 240;
        color->g = 0;
        color->b = (u8)(240.0f * ((4.0f * step - hue) / step));
    } else if (hue < 5.0f * step) {
        color->r = 240;
        color->g = (u8)(240.0f * ((hue - 4.0f * step) / step));
        color->b = 0;
    } else {
        color->r = (u8)(240.0f * ((1.0f - hue) / step));
        color->g = 240;
        color->b = 0;
    }
    color->a = 255;
}
