/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"
#include "pes6/menu_text_layout.h"

extern void func_001F4080(void *window);
void func_001F1990(void *window) {
    MenuLabelWindow *label = window;
    if (label && label->window.type == 8) {
        MenuWindow *child = label->window.firstChild;
        if (child)
            do {
                MenuWindow *next = child->next;
                child->destroy(child);
                child = next;
            } while (child);
        func_001DF7B0(label->text);
        func_001F4080(window);
    }
}
