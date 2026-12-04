/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"

void func_001F1860(void *window, s32 alignment) {
    MenuLabelWindow *label = window;
    if (!label)
        return;
    if (!label->text)
        return;
    if (label->horizontalAlign != alignment) {
        label->horizontalAlign = alignment;
        label->window.dirty |= 2;
    }
}
