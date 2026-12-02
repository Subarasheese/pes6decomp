/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/font_kerning.h"
#include "pes6/menu_text_command.h"

static inline s32 isKerningCharacter(u32 code)
{
    if (((code >= 'A') && (code <= 'Z')) | ((code >= 'a') && (code <= 'z')))
        return 1;
    {
        const s32 *special = D_003D2A20;
        do {
            if (code == *special)
                return 1;
            ++special;
        } while (*special != -1);
    }
    return 0;
}

f32 func_001E4920(s32 font, const u8 *text)
{
    FontKerning kerning;
    u32 first;
    u8 length;
    if (!text)
        return 0.0f;
    func_001E44A0(&kerning, font);
    func_001DCCF0(text);
    first = D_0052ADF0[0].character;
    func_001DCCF0(text);
    length = D_0052ADF0[0].consumed;
    if (!isKerningCharacter(first))
        return 0.0f;
    func_001E43B0(&kerning, first);
    if (kerning.mode != 2)
        return 0.0f;
    func_001DCCF0(text + length);
    return func_001E4360(&kerning, D_0052ADF0[0].character);
}
