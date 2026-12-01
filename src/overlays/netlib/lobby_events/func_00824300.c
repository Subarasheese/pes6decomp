/* compiler: mwcc-3.0.1b198 */
#include "types.h"

extern u8 D_008AAFF8[40];

s32 func_00824300(s32 index) {
    if (index < 0 || index >= 40)
        return 0;
    return D_008AAFF8[index];
}
