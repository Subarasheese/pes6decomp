/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

extern s32 func_00840C80(void);
extern u8 func_00840560(s32 id);

s32 func_00965D50(void)
{
    s32 slot = func_00840560(func_00840C80()) & 255;
    if (slot >= 0 && slot < 4)
        return 1;
    return 0;
}
