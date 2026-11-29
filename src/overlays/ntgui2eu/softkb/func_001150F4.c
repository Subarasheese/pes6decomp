/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"
#include "pes6/soft_keyboard_window.h"

extern const char D_005F8B30[];

void func_001150F4(KeyboardWindow *window) {
    window->begin(window);
    window->state = 0;
    window->prepare(window);
    window->select(window, 0);
    D_006024A8->log(D_005F8B30);
}
