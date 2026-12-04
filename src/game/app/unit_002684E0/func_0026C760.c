/* compiler: mwcc-3.0.1b198-O3 */
#include "types.h"

extern s32 func_00BCC980(void), func_00C01090(s32 flag);
extern s8 D_0058D7A7[];
extern s32 D_0058D7FC[];

s32 func_0026C760(void) {
    if (D_0058D7A7[0])
        return 1;
    if (func_00BCC980() == 1)
        return 1;
    if (func_00C01090(0x21))
        return 0;
    if (!D_0058D7FC[0] && func_00C01090(0x23))
        return 0;
    if (func_00C01090(0x24))
        return 0;
    if (func_00C01090(0x26))
        return 0;
    return !func_00C01090(0x28);
}
