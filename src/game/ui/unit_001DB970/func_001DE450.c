/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_text_measure.h"

u8 func_001DE450(const char *text, s32 font, u32 widthLimit)
{
    if (!beginTextMeasurement(text, font))
        return 0;
    D_0052AE20[0].text = text;
    D_0052AE20[0].output = 0;
    D_0052AE20[0].selectedLine = 0xFF;
    D_0052AE20[0].widthLimit = (f32)widthLimit;
    measureTextLines();
    return (u8)(D_0052AE20[0].lastLine + 1);
}
