/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/widget_pulse.h"

extern const u8 D_003D42BC[], D_003D42BD[], D_003D42BE[];

void func_0020DDC0(WidgetColor *color)
{
    if (color) {
        u8 opacity;
        widgetPulseOpacity((u8 *)&opacity);
        color->r = D_003D42BC[0];
        color->g = D_003D42BD[0];
        color->b = D_003D42BE[0];
        color->a = opacity;
    }
}
