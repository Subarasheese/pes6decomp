/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_values.h"

extern s32 func_0096F770(void);

u32 func_00B05210(u16 player) {
    u16 fee;
    if (func_0096F770()) {
        fee = (u16)func_00B05280(player) * 12;
    } else {
        fee = (u16)func_00B05280(player) * 8;
    }
    return fee;
}
