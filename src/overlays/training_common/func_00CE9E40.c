/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_command_callbacks.h"

extern void func_001BC300(void), Pes6Keyboard_Acquire(void);
extern s32 D_003EB304;

void func_00CE9E40(void)
{
    if (D_003EB304 == 0) {
        func_001BC300();
        func_00CE9C50();
        Pes6Keyboard_Acquire();
        D_003EB304 = 1;
    }
}
