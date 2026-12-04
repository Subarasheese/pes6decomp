/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"
#include "pes6/menu_text_layout.h"

void func_001F1950(void *window, const char *text) {
    MenuLabelWindow *label = window;
    if (label && text) {
        func_001DF820(label->text, text);
        label->window.dirty = 255;
    }
}
