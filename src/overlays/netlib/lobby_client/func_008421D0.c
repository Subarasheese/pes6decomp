/* compiler: mwcc-3.0.1b198 */
#include "pes6/netlib_lobby_slot_fields.h"

s32 func_008421D0(s32 index, u16 value) {
    if (index < 0 || index >= 32)
        return 0;
    D_008AB0A8[index] = value;
    return 1;
}
