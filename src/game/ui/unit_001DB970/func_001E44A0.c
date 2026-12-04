/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_kerning.h"

void func_001E44A0(FontKerning *kerning, s32 font)
{
    if (font < D_0052AF10[0]) {
        if ((kerning->pairs = D_0052AF14[0][font])) {
            kerning->mode = 1;
            kerning->scale.x = 1.0f;
            kerning->scale.y = 1.0f;
        }
        return;
    }
    {
        FontOverride *entry = func_001F4380(font);
        if (entry) {
            if ((kerning->pairs = D_0052AF14[0][entry->slot])) {
                kerning->mode = 1;
                kerning->scale = entry->scale;
            }
            return;
        }
        kerning->mode = 0;
    }
}
