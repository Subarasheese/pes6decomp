/* compiler: mwcc-3.0.1b198 */
#include "types.h"

extern u8 D_008AAFA8[40];

s32 func_00824410(s32 index) {
    if (index < 0 || index >= 40)
        return 0;
    return (u8)(s8)((s8)D_008AAFA8[index] % 10);
}
