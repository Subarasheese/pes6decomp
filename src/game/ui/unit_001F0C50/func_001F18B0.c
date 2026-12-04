/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_label_window.h"

void func_001F18B0(void *window, s32 alpha) {
    MenuLabelWindow *label = window;
    if (label)
        label->color.a = (u8)alpha;
}
