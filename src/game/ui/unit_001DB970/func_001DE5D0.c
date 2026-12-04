/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_text_measure.h"

char *func_001DE5D0(const char *text, char *output, s32 font, u8 line, u32 widthLimit)
{
    char *result = 0;
    if (!beginTextMeasurement(text, font))
        return 0;
    D_0052AE20[0].text = text;
    D_0052AE20[0].output = output;
    D_0052AE20[0].selectedLine = line;
    D_0052AE20[0].widthLimit = (f32)widthLimit;
    if (measureTextLines())
        result = output;
    return result;
}
