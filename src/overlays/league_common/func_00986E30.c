/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_font_sprite.h"

extern const s32 D_009C6070[6];
extern s32 func_001DD910(s32 font);

s32 func_00986E30(void)
{
    u8 i;
    for (i = 0; i < 6; ++i) {
        s32 font = D_009C6070[i];
        if (func_001DD3C0(font) == 0)
            func_001DD910(font);
    }
    return 1;
}
