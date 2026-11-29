/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"
#include "pes6/soft_keyboard_window.h"

void func_0011591C(KeyboardWindow *window) {
    if (D_006024A8->opening())
        window->state = 1;
}
