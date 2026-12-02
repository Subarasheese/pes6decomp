/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_text_measure.h"

f32 func_001DE2F0(const char *text, s32 font)
{
    if (!beginTextMeasurement(text, font))
        return 0.0f;
    D_0052AE20[0].text = text;
    D_0052AE20[0].output = 0;
    D_0052AE20[0].selectedLine = 0xFF;
    D_0052AE20[0].widthLimit = 3.4028234663852886e+38f;
    D_0052AE20[0].width = 0.0f;
    measureTextLines();
    return D_0052AE20[0].width;
}
