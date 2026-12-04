/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"

void func_001F16E0(void *window, const FontScale *spacing) {
    MenuLabelWindow *label = window;
    FontScale current;
    if (!label || !spacing)
        return;
    func_001DEFA0(label->text, &current);
    if (spacing->x == current.x && spacing->y == current.y)
        return;
    func_001DF250(label->text, spacing);
    label->window.dirty |= 2;
}
