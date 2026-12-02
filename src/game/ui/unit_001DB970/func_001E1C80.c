/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

extern s32 func_001E62C0(void), func_001F5140(s32 format, s32 textures, s32 primitives);
extern void func_001E1F00(MenuTextLayout *layout), func_001E4720(MenuTextLayout *layout);
extern void func_001E1DC0(MenuTextLayout *layout), func_001E4640(MenuTextLayout *layout);

void func_001E1C80(MenuTextLayout *layout)
{
    if ((func_001E62C0() & 2) != 2)
        return;
    if (layout->dirty & 1) {
        func_001E1FB0(layout);
        layout->dirty &= ~1;
        layout->dirty &= ~2;
    } else if ((layout->dirty >> 1) & 1) {
        func_001E1F00(layout);
        layout->dirty &= ~2;
    }
    if ((layout->dirty >> 2) & 1) {
        func_001E4720(layout);
        layout->dirty &= ~4;
    }
    if ((layout->dirty >> 3) & 1) {
        func_001E1DC0(layout);
        layout->dirty &= ~8;
    }
    layout->drawSlot->reserved18 = 0;
    if (layout->visibleGlyphCount) {
        layout->visible = 1;
        layout->packetSize = func_001F5140(1, layout->textureCount, layout->visibleGlyphCount);
    } else {
        layout->visible = 0;
    }
    if (layout->revealMode == 1)
        func_001E4640(layout);
    layout->dirty = 0;
}
