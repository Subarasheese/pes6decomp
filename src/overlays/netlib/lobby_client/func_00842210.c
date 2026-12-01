/* compiler: mwcc-3.0.1b198 */
#include "pes6/netlib_lobby_slot_fields.h"

s32 func_00842210(s32 index) {
    if (index < 0 || index >= 32)
        return 0;
    return D_008AB088[index];
}
