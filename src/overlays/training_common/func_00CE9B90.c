/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_command_callbacks.h"

extern s32 D_003EB304;
extern void func_001BC360(s32 handle), Pes6Keyboard_Release(void), func_001BC350(void), func_001BC2B0(void);

static inline void removeTrainingButton(s32 **handles, s32 index)
{
    func_001BC360((*handles)[index]);
    (*handles)[index] = 0;
}

void func_00CE9B90(void)
{
    s32 i;
    if (D_003EB304) {
        for (i = 0; i < TRAINING_HANDLER_SLOTS; ++i) {
            removeTrainingButton(&D_003EB2E8, i);
            removeTrainingButton(&D_003EB2EC, i);
            removeTrainingButton(&D_003EB2F0, i);
        }
        Pes6Keyboard_Release();
        func_001BC350();
        func_001BC2B0();
        D_003EB304 = 0;
    }
}
