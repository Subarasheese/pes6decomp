/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"
#include "pes6/soft_keyboard_window.h"

void func_00115954(KeyboardWindow *window) {
    if (D_006024A8->closing())
        window->state = 3;
}
