/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/menu_scrollbar.h"

static inline float nonnegativeFraction(float fraction) {
    if (fraction < 0.0f)
        return 0.0f;
    return fraction;
}

static inline float clampFraction(float fraction) {
    if (!(fraction <= 1.0f))
        return 1.0f;
    fraction = nonnegativeFraction(fraction);
    return fraction;
}

void func_001F2770(MenuScrollbar *bar, f32 fraction) {
    if (bar) {
        bar->fraction = clampFraction(fraction);
        bar->window.dirty |= 1;
    }
}
