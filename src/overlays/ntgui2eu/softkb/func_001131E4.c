/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"

void func_001131E4(const KeyboardInput *input) {
    D_006024A8->send(0, input->flags & 1, 0x8028);
}
