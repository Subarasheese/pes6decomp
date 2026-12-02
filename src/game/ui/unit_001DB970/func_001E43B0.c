/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_kerning.h"

void func_001E43B0(FontKerning *kerning, u32 code)
{
    if (code >= 'A' && code <= 'Z') {
        if ((kerning->active = kerning->pairs[code - 'A']))
            kerning->mode = 2;
        return;
    }
    if (code >= 'a' && code <= 'z') {
        if ((kerning->active = kerning->pairs[26 + code - 'a']))
            kerning->mode = 2;
        return;
    }
    {
        s32 index = 0;
        const s32 *next = D_003D2A20;
        do {
            if (code == *next) {
                if ((kerning->active = kerning->pairs[52 + index]))
                    kerning->mode = 2;
                return;
            }
            ++index;
            ++next;
        } while (*next != -1);
    }
}

const s32 D_003D2A20[] = {'"', '\'', ',', '.', '?', 0xC2BF20, -1};
