/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u8 D_00591BBD[];
extern s8 D_003E799C[4];

s32 func_0090F850(s32 mode)
{
    if (mode == 4) {
        if (D_00591BBD[0])
            mode = 3;
        else
            mode = 1;
    }
    return D_003E799C[mode];
}
