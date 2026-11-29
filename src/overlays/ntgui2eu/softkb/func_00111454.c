/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"

void *func_00111454(void *storage, s32 bytes) {
    D_006024A8->release(storage);
    return D_006024A8->allocate(16, bytes);
}
