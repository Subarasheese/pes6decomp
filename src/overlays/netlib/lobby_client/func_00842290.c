/* compiler: mwcc-3.0.1b198 */
#include "pes6/netlib_lobby_slot_fields.h"

s32 func_00842290(s32 index, u8 value) {
    if (index < 0 || index >= 32)
        return 0;
    D_008AB088[index] = value;
    return 1;
}
