/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_font_sprite.h"
#include "pes6/competition_match_flags.h"
extern const s32 D_009C6070[6], D_009C6088[1];
extern s32 func_00210E60(void);
extern void func_001DD560(s32 font);
void func_00986D40(void) {
    s32 font;
    u8 fontIndex;
    u8 protectedIndex;
    u8 keep;
    for (fontIndex = 0; fontIndex < (s32)(sizeof(D_009C6070) / sizeof(D_009C6070[0])); ++fontIndex) {
        font = D_009C6070[fontIndex];
        if (!(D_003E77B0->flags & 2ULL) && (u8)func_00210E60() != 4) {
            /* One font stays loaded in this mode. */
            protectedIndex = 0;
            keep = 0;
            for (; protectedIndex == 0; ++protectedIndex) {
                if (font == D_009C6088[protectedIndex]) {
                    keep = 1;
                    break;
                }
            }
            if ((u8)keep == 1)
                continue;
        }
        if (func_001DD3C0(font) == 1)
            func_001DD560(font);
    }
}
const s32 D_009C6070[6] = {1, 0x20, 0x22, 0x19, 0x23, 0x21};
const s32 D_009C6088[1] = {0x20};
