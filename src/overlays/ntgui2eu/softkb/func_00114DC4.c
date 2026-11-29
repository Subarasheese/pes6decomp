/* compiler: ee-gcc-2.96-Os */
#include "pes6/ntgui_keyboard_host.h"

typedef struct { u8 data[0x40]; } KeyboardSlot;
extern KeyboardSlot D_011C79B8[6];
extern void func_00112338(void);

void func_00114DC4(void) {
    s32 i;
    func_00112338();
    for (i = 0; i < 6; ++i)
        D_006024A8->releaseSlot(&D_011C79B8[i]);
}
