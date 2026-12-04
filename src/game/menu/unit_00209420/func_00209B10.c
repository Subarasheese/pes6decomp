/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_strip_colors.h"

extern u32 *func_0021F440(u16 team, s32 side);
extern s32 func_0021F520(u16 team), func_0021FA50(s32 team);

s32 func_00209B10(s32 team) {
    MatchColor colors[2];
    s32 i;
    s32 variant;
    if ((team >= 0x40 && team <= 0xcb) || team == 0x126 || team == 0x127) {
        for (i = 0; i < 2; ++i) {
            const MatchColor *color = (const MatchColor *)func_0021F440((u16)team, i);
            colors[i] = *color;
        }
        variant = (u8)func_0021F520((u16)team);
    } else {
        variant = 0;
        colors[0].red = 255;
        colors[0].green = 255;
        colors[0].blue = 255;
        colors[0].alpha = 255;
        colors[1].red = 255;
        colors[1].green = 255;
        colors[1].blue = 255;
        colors[1].alpha = 255;
    }
    return func_002659F0(func_0021FA50((u16)team), variant, colors);
}
