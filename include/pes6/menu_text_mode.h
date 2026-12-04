#ifndef PES6_MENU_TEXT_MODE_H
#define PES6_MENU_TEXT_MODE_H

#include "pes6/menu_text_layout.h"

extern void func_001E4FB0(void), func_001E21C0(MenuTextLayout *layout),
    func_001E2F30(MenuTextLayout *layout);
extern void func_001E2080(MenuTextLayout *layout), func_001E2E50(MenuTextLayout *layout);
static inline s32 layoutUsesWrappedRuns(const MenuTextLayout *layout) {
    u8 mode = layout->layoutMode;
    s32 wrap;
    if (mode != 0) {
        wrap = mode == 2;
    } else {
        s32 language = func_001DE9D0();
        if (language != 5 && language != 6 && language != 7)
            wrap = 1;
        else
            wrap = 0;
    }

    return wrap;
}

#endif
