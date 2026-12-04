/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern s32 func_0096F7A0(u16 player), func_0096F810(u16 player);
s32 func_00956650(u16 player) {
    if (func_0096F7A0(player) == 1 && (u8)func_0096F810(player) == 255)
        return 0;
    return 1;
}
