/* compiler: mwcc-3.0.1b210 */
#include "types.h"
s32 func_0096F7A0(u16 player) {
    s32 id = (u16)player;
    if (id >= 0x7000 && id < 0x7020)
        return 1;
    return 0;
}
