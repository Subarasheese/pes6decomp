/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"

void func_001F17C0(void *window) {
    MenuLabelWindow *label = window;
    s32 align;
    if (!label || !label->text)
        return;
    align = label->horizontalAlign;
    if (!(align & 16)) {
        label->horizontalAlign = align | 16;
        label->window.dirty |= 2;
    }
}
