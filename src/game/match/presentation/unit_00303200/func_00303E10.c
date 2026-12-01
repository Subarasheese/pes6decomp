/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_00BD95C0(void);
extern s32 func_00BD9570(void);

s32 func_00303E10(void)
{
    if (func_00BD95C0() || func_00BD9570())
        return 1;
    return 0;
}
