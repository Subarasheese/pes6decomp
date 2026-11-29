/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"

void func_00113274(const KeyboardInput *input) {
    u8 flags = input->flags;
    if (flags & 0x80) {
        D_006024A8->send(0, 0, 0x8052);
        return;
    }
    D_006024A8->send(0, flags & 1, 0x8052);
}
