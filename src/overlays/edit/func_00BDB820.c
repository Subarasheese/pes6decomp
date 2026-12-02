/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_confirm_selection.h"

extern void func_00BE59E0(u16 first, u16 second);

s32 func_00BDB820(void)
{
    if (func_00BC4F80(0xed0009, 0) != 0) {
        func_00BE59E0(D_003E7DC0->first, D_003E7DC4->second);
        return finishEditSelection();
    }
    return 0x17;
}
