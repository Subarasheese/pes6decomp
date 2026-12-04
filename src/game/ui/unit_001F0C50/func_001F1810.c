/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"

void func_001F1810(void *window, s32 alignment) {
    MenuLabelWindow *label = window;
    if (!label)
        return;
    if (!label->text)
        return;
    if (label->verticalAlign != alignment) {
        label->verticalAlign = alignment;
        label->window.dirty |= 2;
    }
}
