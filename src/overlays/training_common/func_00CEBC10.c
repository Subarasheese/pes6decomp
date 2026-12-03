/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct { s32 mode, state; } TrainingMenu;
extern TrainingMenu *D_003E7E1C;
extern s32 func_001B8DC0(void), func_00CED260(void);
extern void func_00CECDB0(void), func_001B6460(s32);

s32 func_00CEBC10(void)
{
    if (func_001B8DC0() == 0 || func_00CED260() == 0)
        return 0;
    func_00CECDB0();
    D_003E7E1C->state = 3;
    func_001B6460(0);
    return 1;
}
