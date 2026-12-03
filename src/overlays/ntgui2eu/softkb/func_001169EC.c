/* compiler: ee-gcc-2.96-Os */
#include "pes6/soft_keyboard_keys.h"

void func_001169EC(s32 event) {
    void (*notify)(s32) = D_006024A8->notify;
    if (notify)
        notify(event);
}
