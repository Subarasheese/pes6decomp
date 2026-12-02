/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_window.h"

void func_001F3CA0(MenuWindow *window)
{
    MenuWindow *child, *next;
    if (window) {
        MenuWindow **first = &window->firstChild;
        child = *first;
        if (child) {
            do {
                next = child->next;
                child->destroy(child);
                child = next;
            } while (next);
        }
        *first = 0;
        window->lastChild = 0;
    }
}
