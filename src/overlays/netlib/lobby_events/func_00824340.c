/* compiler: mwcc-3.0.1b198 */
#include "types.h"

extern u8 D_008AAFD0[40];

s32 func_00824340(s32 index) {
    if (index < 0 || index >= 40)
        return 0;
    return D_008AAFD0[index];
}
