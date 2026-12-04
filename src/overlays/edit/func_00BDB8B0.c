/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_confirm_selection.h"

extern s32 func_00BF5890(s32 index);
extern void func_00BE4BC0(u16 first, u16 second, s32 value);

s32 func_00BDB8B0(void)
{
    if (func_00BC4F80(0xed0009, 0) != 0) {
        func_00BE4BC0(D_003E7DC0->first, D_003E7DC4->second, func_00BF5890(0));
        return finishEditSelection();
    }
    return 0x13;
}
