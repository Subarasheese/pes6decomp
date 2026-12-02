/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_kerning.h"

f32 func_001E4360(FontKerning *kerning, s32 code)
{
    const KerningPair *pair;
    kerning->mode = 1;
    pair = kerning->active;
    do {
        if (pair->character == code)
            return pair->adjustment * kerning->scale.x;
        pair++;
    } while (pair->character != -1);
    return 0.0f;
}
