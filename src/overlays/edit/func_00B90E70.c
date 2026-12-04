/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_message_controller.h"

extern u8 D_00CDF9F8;
void func_00B90E70(u8 index) {
    if ((index & 0xff) != D_00CDF9F8) {
        D_00CDF9F8 = index;
        D_00CDF9E4 |= 0x10;
    }
}
